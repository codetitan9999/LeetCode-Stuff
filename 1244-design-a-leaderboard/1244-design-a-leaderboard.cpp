class Leaderboard {
public:
    unordered_map<int, int> playerScore;
    map<int, int> scoreCount;

    Leaderboard() {}

    void addScore(int playerId, int score) {
        if (playerScore.count(playerId)) {
            int oldScore = playerScore[playerId];

            scoreCount[oldScore]--;

            if (scoreCount[oldScore] == 0)
                scoreCount.erase(oldScore);
        }

        playerScore[playerId] += score;
        scoreCount[playerScore[playerId]]++;
    }

    int top(int K) {
        int ans = 0;

        for (auto it = scoreCount.rbegin();
             it != scoreCount.rend() && K > 0; it++) {

            int cnt = min(K, it->second);

            ans += cnt * it->first;
            K -= cnt;
        }

        return ans;
    }

    void reset(int playerId) {
        int score = playerScore[playerId];

        scoreCount[score]--;

        if (scoreCount[score] == 0)
            scoreCount.erase(score);

        playerScore.erase(playerId);
    }
};


/*
// Your approach: HashMap + Ordered Map of HashSets

class Leaderboard {
public:
    unordered_map<int, int> playerScore;
    map<int, unordered_set<int>> scorePlayers;

    Leaderboard() {}

    void addScore(int playerId, int score) {
        if (playerScore.count(playerId)) {
            int oldScore = playerScore[playerId];

            scorePlayers[oldScore].erase(playerId);

            if (scorePlayers[oldScore].empty())
                scorePlayers.erase(oldScore);
        }

        playerScore[playerId] += score;
        scorePlayers[playerScore[playerId]].insert(playerId);
    }

    int top(int K) {
        int ans = 0;

        for (auto it = scorePlayers.rbegin();
             it != scorePlayers.rend() && K > 0; it++) {

            int cnt = min(K, (int)it->second.size());

            ans += cnt * it->first;
            K -= cnt;
        }

        return ans;
    }

    void reset(int playerId) {
        int score = playerScore[playerId];

        scorePlayers[score].erase(playerId);

        if (scorePlayers[score].empty())
            scorePlayers.erase(score);

        playerScore.erase(playerId);
    }
};
*/