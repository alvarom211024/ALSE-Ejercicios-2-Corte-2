#include <bits/stdc++.h>
using namespace std;

/**
 * @class Twitter
 * @brief Implementa una versión simplificada de Twitter.
 *
 * Permite publicar tweets, seguir usuarios y obtener un feed de noticias
 * con los 10 tweets más recientes.
 */
class Twitter {
private:
    int time; ///< Contador global de tiempo para ordenar tweets
    unordered_map<int, set<int>> following; ///< Usuarios seguidos
    unordered_map<int, vector<pair<int,int>>> tweets; ///< Tweets por usuario (tiempo, id)

public:

    /**
     * @brief Constructor de la clase Twitter
     */
    Twitter() {
        time = 0;
    }

    /**
     * @brief Publica un tweet
     * @param userId ID del usuario
     * @param tweetId ID del tweet
     */
    void postTweet(int userId, int tweetId) {
        tweets[userId].push_back({time++, tweetId});
    }

    /**
     * @brief Obtiene los 10 tweets más recientes del feed
     * @param userId ID del usuario
     * @return Vector con los IDs de los tweets
     */
    vector<int> getNewsFeed(int userId) {
        priority_queue<pair<int,int>> pq;

        following[userId].insert(userId);

        for (int followee : following[userId]) {
            for (auto &t : tweets[followee]) {
                pq.push(t);
            }
        }

        vector<int> res;
        int count = 0;

        while (!pq.empty() && count < 10) {
            res.push_back(pq.top().second);
            pq.pop();
            count++;
        }

        return res;
    }

    /**
     * @brief Permite seguir a otro usuario
     */
    void follow(int followerId, int followeeId) {
        if (followerId != followeeId)
            following[followerId].insert(followeeId);
    }

    /**
     * @brief Deja de seguir a un usuario
     */
    void unfollow(int followerId, int followeeId) {
        following[followerId].erase(followeeId);
    }
};

/**
 * @brief Función principal para pruebas
 */
int main() {
    cout << "=== TWITTER TEST ===" << endl;

    Twitter twitter;
    twitter.postTweet(1, 5);

    auto feed1 = twitter.getNewsFeed(1);
    for (int x : feed1) cout << x << " ";
    cout << endl;

    twitter.follow(1, 2);
    twitter.postTweet(2, 6);

    auto feed2 = twitter.getNewsFeed(1);
    for (int x : feed2) cout << x << " ";
    cout << endl;

    twitter.unfollow(1, 2);

    auto feed3 = twitter.getNewsFeed(1);
    for (int x : feed3) cout << x << " ";
    cout << endl;

    return 0;
}