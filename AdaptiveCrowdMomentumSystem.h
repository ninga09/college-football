#ifndef ADAPTIVE_CROWD_MOMENTUM_SYSTEM_H
#define ADAPTIVE_CROWD_MOMENTUM_SYSTEM_H

#include <string>
#include <vector>

// Forward declarations
class MomentumSystem;
class MomentumMeter;
class Crowd;
class Stadium;
class AudioSystem;
class VisualEffectsSystem;
class Team;
class PlayerAction;
class MatchContext;

/*
 * --------------------
 * Game
 * --------------------
 */
class Game {
public:
    Game();

    void startGame();
    void updateGameState();
    void endGame();

private:
    int currentQuarter;
    int timeRemaining;
    int scoreHome;
    int scoreAway;

    MomentumSystem* momentumSystem;
    MatchContext* matchContext;
};

/*
 * --------------------
 * MatchContext
 * --------------------
 */
class MatchContext {
public:
    MatchContext();

    int evaluatePressureLevel() const;

private:
    bool isRivalryGame;
    bool isPlayoffGame;
    std::string weatherCondition;
};

/*
 * --------------------
 * MomentumSystem
 * --------------------
 */
class MomentumSystem {
public:
    MomentumSystem();

    void processPlayerAction(const PlayerAction& action);
    void applyMomentumEffects();
    void resetMomentum();

private:
    MomentumMeter* homeMomentum;
    MomentumMeter* awayMomentum;

    Crowd* crowd;
    MatchContext* matchContext;
    std::vector<Team*> teams;
};

/*
 * --------------------
 * MomentumMeter
 * --------------------
 */
class MomentumMeter {
public:
    MomentumMeter();

    void increase(int amount);
    void decrease(int amount);
    int getMomentumLevel() const;

private:
    int currentValue;
    int maxValue;
    std::vector<int> momentumThresholds;
};

/*
 * --------------------
 * Crowd
 * --------------------
 */
class Crowd {
public:
    Crowd();

    void reactToMomentum(int momentumLevel);
    void updateNoise();
    void triggerAnimations();

private:
    int intensityLevel;
    int noiseLevel;
    std::string sentiment;

    Stadium* stadium;
    AudioSystem* audioSystem;
    VisualEffectsSystem* visualEffectsSystem;
};

/*
 * --------------------
 * Stadium
 * --------------------
 */
class Stadium {
public:
    Stadium();

    int calculateCrowdImpact() const;

private:
    std::string name;
    int capacity;
    float homeFieldAdvantageFactor;
};

/*
 * --------------------
 * AudioSystem
 * --------------------
 */
class AudioSystem {
public:
    AudioSystem();

    void playCrowdNoise();
    void adjustVolume(int level);

private:
    int volumeLevel;
    std::vector<std::string> crowdChants;
};

/*
 * --------------------
 * VisualEffectsSystem
 * --------------------
 */
class VisualEffectsSystem {
public:
    VisualEffectsSystem();

    void triggerCameraShake(int intensity);
    void displayVisualFeedback();

private:
    int cameraShakeIntensity;
    bool screenEffectsEnabled;
};

/*
 * --------------------
 * Team
 * --------------------
 */
class Team {
public:
    Team();

    void applyPressureEffects(int pressureLevel);

    bool isHome() const;

private:
    std::string teamName;
    bool isHomeTeam;
    int disciplineRating;
};

/*
 * --------------------
 * PlayerAction
 * --------------------
 */
class PlayerAction {
public:
    PlayerAction();

    int getMomentumImpact() const;

private:
    std::string actionType;
    int impactValue;
};

#endif // ADAPTIVE_CROWD_MOMENTUM_SYSTEM_H
