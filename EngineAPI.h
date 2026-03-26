#pragma once
#pragma execution_character_set("utf-8")

// 前向声明，不循环包含
class IFeature;

namespace HorseFreestyle
{
    struct EngineInitParams
    {
        bool enableConsoleLog = true;
        bool enableAutoModuleRegister = true;
    };

    class EngineAPI
    {
    public:
        static bool StartEngine(const EngineInitParams& params = EngineInitParams());
        static void StopEngine();

        static void SetWeather(int type);
        static void SpawnCreature(int id);
        static void FireWeapon(int playerId);
        static void SpawnVehicle(int vid);
        static void AddMemory(const char* txt);
        static void AIThink();
        static void SwitchScene(const char* name);
        static void RegisterExtension(IFeature* feature);
        static void SetOnWeatherChange(void(*cb)(int));
    };
}