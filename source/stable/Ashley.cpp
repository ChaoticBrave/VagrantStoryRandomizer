//Reinforcements? He is the reinforcements!

#define WIN32_LEAN_AND_MEAN

#include <afxwin.h>
#include <iostream>
#include <list>
#include <filesystem>
#include <string>
#include "Enemies.h"
#include "Reference_Files.h"
#include "Add_Game.h"
#include <sstream>
#include <iomanip>
#include "Ashley.h"
#include <algorithm>

using namespace std;

Ashley::Ashley() {
	//Ashley
}

void Ashley::statIterate(Reference_Files aRF, Add_Game& aGame, std::mt19937 aGen, string aDecision, string secondDecision, string thirdDecision, string fourthDecision, string fifthDecision, string sixthDecision, string seventhDecision, string eighthDecision) {
    string file;
    string ashStat = aGame.getStringPath() + "\\MISC\\INITBTL.PRG";
    string ashEqu = aGame.getStringPath() + "\\MISC\\TITLE.PRG";
    string s_rand_hp;
    string s_rand_mp;
    string s_rand_hp1;
    string s_rand_hp2;
    string s_rand_mp1;
    string s_rand_mp2;
    string s1;
    string s2;
    string s3;
    string s4;
    string s_rand_dpm;
    string s_rand_dpm_1;
    string s_rand_dpm_2;
    string s_rand_dp;
    string s_rand_dp_1;
    string s_rand_dp_2;
	
    int start;
    int statStart = 4916;
    int equStart = 50827;
    int stat;
    int ash_hp_stat;
    int int_rand_hp;
    int int_rand_mp;
    int to_ass;
    int to_ass2;
    int int_rand_dpm;
    int ppm;
    int pp;
    int gem_count;
    int loop_tracker;
    int loop_diff;
    int cho_blade = 2;
    int cho_grip = 1;

    char* ch_val;
    char rand_hp[20];
    char rand_mp[20];
    char rand_dp[20];
    char rand_dpm[20];

    std::stringstream ss_rand_hp;
    std::stringstream ss_rand_mp;
    std::stringstream hs_rand_hp;
    std::stringstream hs_rand_mp;
    std::stringstream fin_rand_hp;
    std::stringstream fin_rand_mp;
    std::stringstream rand_dpm_fin;
    std::stringstream ss_rand_dpm;
    std::stringstream ss_rand_dp;
    std::stringstream hs_rand_dpm;

    std::ofstream ashBat;

    std::streampos stat_loc;

    fstream map;


	std::uniform_int_distribution<> dist_1;
    std::uniform_int_distribution<> dist_2;
    std::uniform_int_distribution<> dist_3;
    std::uniform_int_distribution<> dist_4;
    std::uniform_int_distribution<> dist_5;
    std::uniform_int_distribution<> dist_6 = std::uniform_int_distribution<>(10, 14);
    std::uniform_int_distribution<> dist_7 = std::uniform_int_distribution<>(20, 28);
    std::uniform_int_distribution<> dist_8 = std::uniform_int_distribution<>(1, 9);
    std::uniform_int_distribution<> dist_9;
    std::uniform_int_distribution<> dist_10;
    std::uniform_int_distribution<> dist_11;
    std::uniform_int_distribution<> dist_12 = std::uniform_int_distribution<>(1, 2);
    std::uniform_int_distribution<> dist_13;
    std::uniform_int_distribution<> dist_14 = std::uniform_int_distribution<>(41, 327);
    std::uniform_int_distribution<> dist_15 = std::uniform_int_distribution<>(100, 250);
    std::uniform_int_distribution<> dist_16;
    std::uniform_int_distribution<> dist_17 = std::uniform_int_distribution<>(1, 3);
    std::uniform_int_distribution<> dist_18;
    std::uniform_int_distribution<> dist_19 = std::uniform_int_distribution<>(1, 255);
    std::uniform_int_distribution<> dist_20 = std::uniform_int_distribution<>(1, 255);
    std::uniform_int_distribution<> dist_21 = std::uniform_int_distribution<>(1, 255);
    std::uniform_int_distribution<> dist_22 = std::uniform_int_distribution<>(1, 255);
    std::uniform_int_distribution<> dist_23;
    std::uniform_int_distribution<> dist_24;
    std::uniform_int_distribution<> dist_25;
    std::uniform_int_distribution<> dist_26;
    std::uniform_int_distribution<> dist_27;
    std::uniform_int_distribution<> dist_28 = std::uniform_int_distribution<>(0, 3);
    std::uniform_int_distribution<> dist_29 = std::uniform_int_distribution<>(5, 51);
    std::uniform_int_distribution<> dist_30;
    std::uniform_int_distribution<> dist_31;
    std::uniform_int_distribution<> dist_32 = std::uniform_int_distribution<>(1, 255);
    std::uniform_int_distribution<> dist_33;
    std::uniform_int_distribution<> dist_34 = std::uniform_int_distribution<>(0, 255);
    std::uniform_int_distribution<> dist_35 = std::uniform_int_distribution<>(127, 142);
    std::uniform_int_distribution<> dist_36;
    std::uniform_int_distribution<> dist_37;
    std::uniform_int_distribution<> dist_38;
    std::uniform_int_distribution<> dist_39 = std::uniform_int_distribution<>(41, 327);
    std::uniform_int_distribution<> dist_40;
    std::uniform_int_distribution<> dist_41 = std::uniform_int_distribution<>(100, 250);
    std::uniform_int_distribution<> dist_42;
    std::uniform_int_distribution<> dist_43;
    std::uniform_int_distribution<> dist_44;
    std::uniform_int_distribution<> dist_45;
    std::uniform_int_distribution<> dist_46;
    std::uniform_int_distribution<> dist_47 = std::uniform_int_distribution<>(223, 253);
    std::uniform_int_distribution<> dist_48;
    std::uniform_int_distribution<> dist_49 = std::uniform_int_distribution<>(0, 255);
    std::uniform_int_distribution<> dist_50;
    std::uniform_int_distribution<> dist_51;
    std::uniform_int_distribution<> dist_52;
    std::uniform_int_distribution<> dist_53;
    std::uniform_int_distribution<> dist_54;
    std::uniform_int_distribution<> dist_55;
    std::uniform_int_distribution<> dist_56 = std::uniform_int_distribution<>(191, 206);
    std::uniform_int_distribution<> dist_57 = std::uniform_int_distribution<>(143, 158);
    std::uniform_int_distribution<> dist_58 = std::uniform_int_distribution<>(159, 174);
    std::uniform_int_distribution<> dist_59 = std::uniform_int_distribution<>(175, 190);
    std::uniform_int_distribution<> dist_60;
    std::uniform_int_distribution<> dist_61;
    std::uniform_int_distribution<> dist_62 = std::uniform_int_distribution<>(41, 327);;
    std::uniform_int_distribution<> dist_63;
    std::uniform_int_distribution<> dist_64;
    std::uniform_int_distribution<> dist_65;
    std::uniform_int_distribution<> dist_66;
    std::uniform_int_distribution<> dist_67;
    std::uniform_int_distribution<> dist_68;
    std::uniform_int_distribution<> dist_69;

	ashBat.open("ashCmd.cmd", std::ios::trunc);
	ashBat << ("cd " + aGame.getStringPath() + " \n");


	if (aDecision == "Y") {
		dist_1 = std::uniform_int_distribution<>(40, 480);
        dist_2 = std::uniform_int_distribution<>(5, 130);
        dist_3 = std::uniform_int_distribution<>(90, 112);
        dist_4 = std::uniform_int_distribution<>(48, 127);
        dist_5 = std::uniform_int_distribution<>(75, 132);
        dist_10 = std::uniform_int_distribution<>(1, 14);
        dist_11 = std::uniform_int_distribution<>(1, 4);
        dist_19 = std::uniform_int_distribution<>(1, 4);
        dist_24 = std::uniform_int_distribution<>(0, 12);
        dist_25 = std::uniform_int_distribution<>(0, 12);
        dist_26 = std::uniform_int_distribution<>(253, 255);
        dist_27 = std::uniform_int_distribution<>(0, 13);
        dist_30 = std::uniform_int_distribution<>(0, 5);
        dist_33 = std::uniform_int_distribution<>(3, 4);
        dist_36 = std::uniform_int_distribution<>(4, 9);
        dist_37 = std::uniform_int_distribution<>(4, 9);
        dist_38 = std::uniform_int_distribution<>(253, 255);
        dist_43 = std::uniform_int_distribution<>(0, 10);
        dist_44 = std::uniform_int_distribution<>(251, 255);
        dist_46 = std::uniform_int_distribution<>(1, 4);
        dist_48 = std::uniform_int_distribution<>(1, 3);
        dist_53 = std::uniform_int_distribution<>(0, 251);
        dist_60 = std::uniform_int_distribution<>(1, 13);
        dist_64 = std::uniform_int_distribution<>(0, 5);
	}
	else {
		dist_1 = std::uniform_int_distribution<>(40, 999);
		dist_2 = std::uniform_int_distribution<>(5, 999);
		dist_3 = std::uniform_int_distribution<>(1, 255);
		dist_4 = std::uniform_int_distribution<>(1, 255);
		dist_5 = std::uniform_int_distribution<>(1, 255);
        dist_10 = std::uniform_int_distribution<>(1, 255);
        dist_11 = std::uniform_int_distribution<>(1, 255);
        dist_24 = std::uniform_int_distribution<>(0, 255);
        dist_25 = std::uniform_int_distribution<>(0, 255);
        dist_26 = std::uniform_int_distribution<>(1, 255);
        dist_27 = std::uniform_int_distribution<>(0, 255);
        dist_30 = std::uniform_int_distribution<>(0, 255);
        dist_31 = std::uniform_int_distribution<>(1, 255);
        dist_33 = std::uniform_int_distribution<>(3, 7);
        dist_36 = std::uniform_int_distribution<>(1, 255);
        dist_37 = std::uniform_int_distribution<>(1, 255);
        dist_38 = std::uniform_int_distribution<>(1, 255);
        dist_43 = std::uniform_int_distribution<>(0, 255);
        dist_44 = std::uniform_int_distribution<>(0, 255);
        dist_45 = std::uniform_int_distribution<>(0, 255);
        dist_46 = std::uniform_int_distribution<>(1, 7);
        dist_48 = std::uniform_int_distribution<>(0, 255);
        dist_53 = std::uniform_int_distribution<>(0, 255);
        dist_60 = std::uniform_int_distribution<>(0, 255);
        dist_64 = std::uniform_int_distribution<>(0, 255);
	}
    if (thirdDecision == "L") {
        dist_3, dist_4, dist_5 = std::uniform_int_distribution<>(75, 125);
    }
    else if (thirdDecision == "M") {
        dist_3, dist_4, dist_5 = std::uniform_int_distribution<>(50, 150);
    }
    else if (thirdDecision == "H") {
        dist_3, dist_4, dist_5 = std::uniform_int_distribution<>(25, 175);
    }
    file = ashStat;
    start = statStart;
	map.open(file, ios::in | ios::out | ios::binary | ios::ate);
    //Ash base and weapon
    if (fifthDecision == "Y") {
        stat = dist_1(aGen);
        ash_hp_stat = stat;
        sprintf_s(rand_hp, "%X", stat);
        ss_rand_hp << rand_hp;
        ss_rand_hp >> s_rand_hp;
        ss_rand_hp.clear();
        hs_rand_hp << std::hex << s_rand_hp;
        hs_rand_hp >> int_rand_hp;
        hs_rand_hp.clear();
        s1 = "0";
        if (stat > 255) {
            s2 = s_rand_hp.at(0);
            s3 = s_rand_hp.at(1);
            s4 = s_rand_hp.at(2);
        }
        else if (stat > 16) {
            s2 = "0";
            s3 = s_rand_hp.at(0);
            s4 = s_rand_hp.at(1);
        }
        else {
            s2 = "0";
            s3 = "0";
            s4 = s_rand_hp.at(0);
        }
        s_rand_hp2 = s1 + s2;
        s_rand_hp1 = s3 + s4;
        fin_rand_hp << std::hex << s_rand_hp1;
        fin_rand_hp >> stat;
        fin_rand_hp.clear();
        map.seekg(start, ios::beg);
        stat_loc = map.tellg();
        to_ass = map.get();
        ch_val = new char(stat);
        map.seekg(start, ios::beg);
        map.write(ch_val, 1);
        delete ch_val;
        fin_rand_hp << std::hex << s_rand_hp2;
        fin_rand_hp >> stat;
        fin_rand_hp.clear();
        map.seekg(start + 1, ios::beg);
        stat_loc = map.tellg();
        to_ass = map.get();
        ch_val = new char(stat);
        map.seekg(start + 1, ios::beg);
        map.write(ch_val, 1);
        delete ch_val;
        stat = dist_2(aGen);
        sprintf_s(rand_mp, "%X", stat);
        ss_rand_mp << rand_mp;
        ss_rand_mp >> s_rand_mp;
        ss_rand_mp.clear();
        hs_rand_mp << std::hex << s_rand_mp;
        hs_rand_mp >> int_rand_mp;
        hs_rand_mp.clear();
        s1 = "0";
        if (stat > 255) {
            s2 = s_rand_mp.at(0);
            s3 = s_rand_mp.at(1);
            s4 = s_rand_mp.at(2);
        }
        else if (stat > 16) {
            s2 = "0";
            s3 = s_rand_mp.at(0);
            s4 = s_rand_mp.at(1);
        }
        else {
            s2 = "0";
            s3 = "0";
            s4 = s_rand_mp.at(0);
        }
        s_rand_mp2 = s1 + s2;
        s_rand_mp1 = s3 + s4;
        fin_rand_mp << std::hex << s_rand_mp1;
        fin_rand_mp >> stat;
        fin_rand_mp.clear();
        map.seekg(start + 2, ios::beg);
        stat_loc = map.tellg();
        to_ass = map.get();
        ch_val = new char(stat);
        map.seekp(start + 2, ios::beg);
        map.write(ch_val, 1);
        delete ch_val;
        fin_rand_mp << std::hex << s_rand_mp2;
        fin_rand_mp >> stat;
        fin_rand_mp.clear();
        map.seekg(start + 3, ios::beg);
        stat_loc = map.tellg();
        to_ass = map.get();
        ch_val = new char(stat);
        map.seekp(start + 3, ios::beg);
        map.write(ch_val, 1);
        delete ch_val;
        stat = dist_3(aGen);
        map.seekg(start + 4, ios::beg);
        stat_loc = map.tellg();
        to_ass = map.get();
        ch_val = new char(stat);
        map.seekp(start + 4, ios::beg);
        map.write(ch_val, 1);
        delete ch_val;
        stat = dist_4(aGen);
        map.seekg(start + 5, ios::beg);
        stat_loc = map.tellg();
        to_ass = map.get();
        ch_val = new char(stat);
        map.seekp(start + 5, ios::beg);
        map.write(ch_val, 1);
        delete ch_val;
        stat = dist_5(aGen);
        map.seekg(start + 6, ios::beg);
        stat_loc = map.tellg();
        to_ass = map.get();
        ch_val = new char(stat);
        map.seekp(start + 6, ios::beg);
        map.write(ch_val, 1);
        delete ch_val;
        stat = dist_6(aGen);
        map.seekg(start + 9, ios::beg);
        stat_loc = map.tellg();
        to_ass = map.get();
        ch_val = new char(stat);
        map.seekp(start + 9, ios::beg);
        map.write(ch_val, 1);
        delete ch_val;
        stat = dist_7(aGen);
        map.seekg(start + 11, ios::beg);
        stat_loc = map.tellg();
        to_ass = map.get();
        ch_val = new char(stat);
        map.seekp(start + 11, ios::beg);
        map.write(ch_val, 1);
        delete ch_val;
        map.close();
        file = ashEqu;
        start = equStart;
        map.open(file, ios::in | ios::out | ios::binary | ios::ate);
        if (secondDecision == "Y") {
            stat = dist_8(aGen);
            map.seekg(start + 28, ios::beg);
            stat_loc = map.tellg();
            to_ass = map.get();
            ch_val = new char(stat);
            map.seekp(start + 28, ios::beg);
            map.write(ch_val, 1);
            delete ch_val;
            if (stat == 1) {
                dist_9 = std::uniform_int_distribution<>(1, 12);
            }
            else if (stat == 2) {
                dist_9 = std::uniform_int_distribution<>(13, 24);
            }
            else if (stat == 3) {
                dist_9 = std::uniform_int_distribution<>(25, 34);
            }
            else if (stat == 4) {
                dist_9 = std::uniform_int_distribution<>(35, 50);
            }
            else if (stat == 5) {
                dist_9 = std::uniform_int_distribution<>(51, 56);
            }
            else if (stat == 6) {
                dist_9 = std::uniform_int_distribution<>(57, 62);
            }
            else if (stat == 7) {
                dist_9 = std::uniform_int_distribution<>(63, 69);
            }
            else if (stat == 8) {
                dist_9 = std::uniform_int_distribution<>(70, 82);
            }
            else if (stat == 9) {
                dist_9 = std::uniform_int_distribution<>(83, 90);
            }
            cho_blade = stat;
            cho_grip = stat;
            stat = dist_9(aGen);
            map.seekg(start + 25, ios::beg);
            stat_loc = map.tellg();
            to_ass = map.get();
            ch_val = new char(stat);
            map.seekp(start + 25, ios::beg);
            map.write(ch_val, 1);
            map.seekg(start + 26, ios::beg);
            stat_loc = map.tellg();
            to_ass = map.get();
            map.seekp(start + 26, ios::beg);
            map.write(ch_val, 1);
            map.seekg(start + 27, ios::beg);
            stat_loc = map.tellg();
            to_ass = map.get();
            map.seekp(start + 27, ios::beg);
            map.write(ch_val, 1);
            delete ch_val;
        }
        stat = dist_10(aGen);
        map.seekg(start + 37, ios::beg);
        stat_loc = map.tellg();
        to_ass = map.get();
        ch_val = new char(stat);
        map.seekp(start + 37, ios::beg);
        map.write(ch_val, 1);
        delete ch_val;
        stat = dist_11(aGen);
        map.seekg(start + 38, ios::beg);
        stat_loc = map.tellg();
        to_ass = map.get();
        ch_val = new char(stat);
        map.seekp(start + 38, ios::beg);
        map.write(ch_val, 1);
        delete ch_val;
        if (aDecision == "Y") {
            stat = dist_12(aGen);
            if (stat == 1) {
                stat = 0;
            }
            else {
                if (cho_blade == 1) {
                    dist_13 = std::uniform_int_distribution<>(254, 255);
                }
                else if (cho_blade == 2 || cho_blade == 5 || cho_blade == 8 || cho_blade == 9) {
                    dist_13 = std::uniform_int_distribution<>(250, 255);
                }
                else if (cho_blade == 3) {
                    dist_13 = std::uniform_int_distribution<>(249, 255);
                }
                else if (cho_blade == 4) {
                    dist_13 = std::uniform_int_distribution<>(251, 255);
                }
                else if (cho_blade == 6) {
                    dist_13 = std::uniform_int_distribution<>(252, 255);
                }
                else if (cho_blade == 7) {
                    dist_13 = std::uniform_int_distribution<>(248, 255);
                }
                stat = dist_13(aGen);
            }
        }
        else {
            dist_13 = std::uniform_int_distribution<>(0, 255);
            stat = dist_13(aGen);
        }
        map.seekg(start + 39, ios::beg);
        stat_loc = map.tellg();
        to_ass = map.get();
        ch_val = new char(stat);
        map.seekp(start + 39, ios::beg);
        map.write(ch_val, 1);
        delete ch_val;
        stat = dist_14(aGen) * 100;
        sprintf_s(rand_dpm, "%X", stat);
        ss_rand_dpm << rand_dpm;
        ss_rand_dpm >> s_rand_dpm;
        ss_rand_dpm.clear();
        hs_rand_dpm << std::hex << s_rand_dpm;
        hs_rand_dpm >> int_rand_dpm;
        hs_rand_dpm.clear();
        dist_14 = std::uniform_int_distribution<>(41, round(int_rand_dpm / 100));
        stat = dist_14(aGen) * 100;
        sprintf_s(rand_dp, "%X", stat);
        ss_rand_dp << rand_dp;
        ss_rand_dp >> s_rand_dp;
        ss_rand_dp.clear();
        s1 = s_rand_dpm.at(0);
        s2 = s_rand_dpm.at(1);
        s3 = s_rand_dpm.at(2);
        s4 = s_rand_dpm.at(3);
        s_rand_dpm_1 = s1 + s2;
        s_rand_dpm_2 = s3 + s4;
        s1 = s_rand_dp.at(0);
        s2 = s_rand_dp.at(1);
        s3 = s_rand_dp.at(2);
        s4 = s_rand_dp.at(3);
        s_rand_dp_1 = s1 + s2;
        s_rand_dp_2 = s3 + s4;
        rand_dpm_fin << std::hex << s_rand_dpm_1;
        rand_dpm_fin >> stat;
        rand_dpm_fin.clear();
        map.seekg(start + 30, ios::beg);
        stat_loc = map.tellg();
        to_ass = map.get();
        ch_val = new char(stat);
        map.seekg(start + 30, ios::beg);
        map.write(ch_val, 1);
        delete ch_val;
        rand_dpm_fin << std::hex << s_rand_dpm_2;
        rand_dpm_fin >> stat;
        rand_dpm_fin.clear();
        map.seekg(start + 29, ios::beg);
        stat_loc = map.tellg();
        to_ass = map.get();
        ch_val = new char(stat);
        map.seekg(start + 29, ios::beg);
        map.write(ch_val, 1);
        delete ch_val;
        ppm = dist_15(aGen);
        map.seekg(start + 31, ios::beg);
        stat_loc = map.tellg();
        to_ass = map.get();
        ch_val = new char(ppm);
        map.seekp(start + 31, ios::beg);
        map.write(ch_val, 1);
        delete ch_val;
        rand_dpm_fin << std::hex << s_rand_dp_1;
        rand_dpm_fin >> stat;
        rand_dpm_fin.clear();
        map.seekg(start + 34, ios::beg);
        stat_loc = map.tellg();
        to_ass = map.get();
        ch_val = new char(stat);
        map.seekp(start + 34, ios::beg);
        map.write(ch_val, 1);
        delete ch_val;
        rand_dpm_fin << std::hex << s_rand_dp_2;
        rand_dpm_fin >> stat;
        rand_dpm_fin.clear();
        map.seekg(start + 33, ios::beg);
        stat_loc = map.tellg();
        to_ass = map.get();
        ch_val = new char(stat);
        map.seekp(start + 33, ios::beg);
        map.write(ch_val, 1);
        delete ch_val;
        dist_16 = std::uniform_int_distribution<>(1, ppm);
        pp = dist_16(aGen);
        map.seekg(start + 35, ios::beg);
        stat_loc = map.tellg();
        to_ass = map.get();
        ch_val = new char(pp);
        map.seekp(start + 35, ios::beg);
        map.write(ch_val, 1);
        delete ch_val;
        if (fourthDecision == "Y") {
            std::uniform_int_distribution<> dist_18 = std::uniform_int_distribution<>(1, 4);
            stat = (4 * dist_17(aGen)) + dist_18(aGen);
        }
        else {
            stat = (8 + dist_17(aGen));
        }
        map.seekg(start + 41, ios::beg);
        stat_loc = map.tellg();
        to_ass = map.get();
        ch_val = new char(stat);
        map.seekp(start + 41, ios::beg);
        map.write(ch_val, 1);
        delete ch_val;
        stat = dist_19(aGen);
        map.seekg(start + 40, ios::beg);
        stat_loc = map.tellg();
        to_ass = map.get();
        ch_val = new char(stat);
        map.seekp(start + 40, ios::beg);
        map.write(ch_val, 1);
        delete ch_val;
        for (int i = 0; i < 3; i++) {
            if (aDecision == "N") {
                stat = dist_20(aGen);
            }
            else {
                if (cho_blade == 1) {
                    stat = 1;
                }
                else if (cho_blade == 4) {
                    stat = 3;
                }
                else if (cho_blade == 5) {
                    stat = 4;
                }
                else {
                    if (cho_blade == 2) {
                        dist_20 = std::uniform_int_distribution<>(3, 5);
                    }
                    if (cho_blade == 3) {
                        dist_20 = std::uniform_int_distribution<>(4, 6);
                    }
                    if (cho_blade == 6) {
                        dist_20 = std::uniform_int_distribution<>(2, 3);
                    }
                    if (cho_blade == 7) {
                        dist_20 = std::uniform_int_distribution<>(4, 7);
                    }
                    if (cho_blade == 8) {
                        dist_20 = std::uniform_int_distribution<>(5, 6);
                    }
                    if (cho_blade == 9) {
                        dist_20 = std::uniform_int_distribution<>(9, 12);
                    }
                    stat = dist_20(aGen);
                }
            }
            map.seekg(start + (45 + i), ios::beg);
            stat_loc = map.tellg();
            to_ass = map.get();
            ch_val = new char(stat);
            map.seekp(start + (45 + i), ios::beg);
            map.write(ch_val, 1);
            delete ch_val;
        }
    }
    if (sixthDecision == "Y") {
        map.close();
        file = ashEqu;
        start = equStart;
        map.open(file, ios::in | ios::out | ios::binary | ios::ate);
        for (int i = 0; i < 6; i++) {
            if (aDecision == "Y") {
                stat = dist_12(aGen);
                if (stat == 1) {
                    dist_21 = std::uniform_int_distribution<>(0, 14);
                }
                else {
                    dist_21 = std::uniform_int_distribution<>(236, 255);
                }
            }
            stat = dist_21(aGen);
            map.seekg(start + (49 + i), ios::beg);
            stat_loc = map.tellg();
            to_ass = map.get();
            ch_val = new char(stat);
            map.seekp(start + (49 + i), ios::beg);
            map.write(ch_val, 1);
            delete ch_val;
        }
    }
    if (seventhDecision == "Y") {
        map.close();
        file = ashEqu;
        start = equStart;
        map.open(file, ios::in | ios::out | ios::binary | ios::ate);
        for (int i = 0; i < 7; i++) {
            if (aDecision == "Y") {
                stat = dist_12(aGen);
                if (stat == 1) {
                    dist_22 = std::uniform_int_distribution<>(0, 10);
                }
                else {
                    dist_22 = std::uniform_int_distribution<>(253, 255);
                }
            }
            stat = dist_22(aGen);
            map.seekg(start + (57 + i), ios::beg);
            stat_loc = map.tellg();
            to_ass = map.get();
            ch_val = new char(stat);
            map.seekp(start + (57 + i), ios::beg);
            map.write(ch_val, 1);
            delete ch_val;
        }
    }
    if (fifthDecision == "Y") {
        if (secondDecision == "Y") {
            map.seekg(start + 732, ios::beg);
            stat_loc = map.tellg();
            to_ass = map.get();
            if (cho_grip >= 1 && cho_grip <= 3) {
                stat = 1;
            }
            else if (cho_grip >= 4 && cho_grip <= 7) {
                stat = 2;
            }
            else if (cho_grip == 8) {
                stat = 3;
            }
            else if (cho_grip == 9) {
                stat = 4;
            }
            cho_grip = stat;
            ch_val = new char(stat);
            map.seekp(start + 732, ios::beg);
            map.write(ch_val, 1);
            delete ch_val;
            if (cho_grip == 1) {
                dist_23 = std::uniform_int_distribution<>(96, 104);
            }
            else if (cho_grip == 2) {
                dist_23 = std::uniform_int_distribution<>(105, 114);
            }
            else if (cho_grip == 3) {
                dist_23 = std::uniform_int_distribution<>(115, 120);
            }
            else if (cho_grip == 4) {
                dist_23 = std::uniform_int_distribution<>(121, 126);
            }
            stat = dist_23(aGen);
            map.seekg(start + 729, ios::beg);
            stat_loc = map.tellg();
            to_ass = map.get();
            ch_val = new char(stat);
            map.seekp(start + 729, ios::beg);
            map.write(ch_val, 1);
            delete ch_val;
            stat -= 95;
            map.seekg(start + 731, ios::beg);
            stat_loc = map.tellg();
            to_ass = map.get();
            ch_val = new char(stat);
            map.seekp(start + 731, ios::beg);
            map.write(ch_val, 1);
            delete ch_val;
        }
        stat = dist_24(aGen);
        map.seekg(start + 734, ios::beg);
        stat_loc = map.tellg();
        to_ass = map.get();
        ch_val = new char(stat);
        map.seekp(start + 734, ios::beg);
        map.write(ch_val, 1);
        delete ch_val;
        stat = dist_25(aGen);
        map.seekg(start + 735, ios::beg);
        stat_loc = map.tellg();
        to_ass = map.get();
        ch_val = new char(stat);
        map.seekp(start + 735, ios::beg);
        map.write(ch_val, 1);
        delete ch_val;
        if (secondDecision == "Y") {
            if (cho_grip == 1) {
                dist_26 = std::uniform_int_distribution<>(252, 254);
            }
            else if (cho_grip == 2) {
                dist_26 = std::uniform_int_distribution<>(251, 253);
            }
            else if (cho_grip == 3) {
                dist_26 = std::uniform_int_distribution<>(250, 252);
            }
            else if (cho_grip == 4) {
                dist_26 = std::uniform_int_distribution<>(253, 254);
            }
        }
        stat = dist_26(aGen);
        map.seekg(start + 736, ios::beg);
        stat_loc = map.tellg();
        to_ass = map.get();
        ch_val = new char(stat);
        map.seekp(start + 736, ios::beg);
        map.write(ch_val, 1);
        delete ch_val;
    }
    if (eighthDecision == "Y") {
        map.close();
        file = ashEqu;
        start = equStart;
        map.open(file, ios::in | ios::out | ios::binary | ios::ate);
        for (int i = 0; i < 3; i++) {
            stat = dist_27(aGen);
            map.seekg(start + (738 + i), ios::beg);
            stat_loc = map.tellg();
            to_ass = map.get();
            ch_val = new char(stat);
            map.seekp(start + (738 + i), ios::beg);
            map.write(ch_val, 1);
            delete ch_val;
        }
    }
    //Ash acc
    if (fifthDecision == "Y") {
        stat = dist_33(aGen);
        map.seekg(start + 264, ios::beg);
        stat_loc = map.tellg();
        to_ass = map.get();
        ch_val = new char(stat);
        map.seekp(start + 264, ios::beg);
        map.write(ch_val, 1);
        delete ch_val;
        stat = dist_47(aGen);
        map.seekg(start + 1185, ios::beg);
        stat_loc = map.tellg();
        to_ass = map.get();
        ch_val = new char(stat);
        map.seekp(start + 1185, ios::beg);
        map.write(ch_val, 1);
        delete ch_val;
        stat -= 126;
        map.seekg(start + 1186, ios::beg);
        stat_loc = map.tellg();
        to_ass = map.get();
        ch_val = new char(stat);
        map.seekp(start + 1186, ios::beg);
        map.write(ch_val, 1);
        delete ch_val;
        for (int i = 0; i < 3; i++) {
            stat = dist_48(aGen);
            map.seekg((start + 1198 + i), ios::beg);
            stat_loc = map.tellg();
            to_ass = map.get();
            ch_val = new char(stat);
            map.seekp((start + 1198 + i), ios::beg);
            map.write(ch_val, 1);
            delete ch_val;
        }
    }
    if (eighthDecision == "Y") {
        for (int i = 0; i < 3; i++) {
            if (aDecision == "Y") {
                stat = 0;
            }
            else {
                stat = dist_49(aGen);
            }
            map.seekg((start + 1202 + i), ios::beg);
            stat_loc = map.tellg();
            to_ass = map.get();
            ch_val = new char(stat);
            map.seekp((start + 1202 + i), ios::beg);
            map.write(ch_val, 1);
            delete ch_val;
        }
    }
    if (sixthDecision == "Y") {
        for (int i = 0; i < 6; i++) {
            if (aDecision == "Y") {
                stat = dist_12(aGen);
                if (stat == 1) {
                    dist_50 = std::uniform_int_distribution<>(0, 10);
                }
                else {
                    dist_50 = std::uniform_int_distribution<>(246, 255);
                }
            }
            else {
                dist_50 = std::uniform_int_distribution<>(0, 255);
            }
            stat = dist_50(aGen);
            map.seekg((start + 1205 + i), ios::beg);
            stat_loc = map.tellg();
            to_ass = map.get();
            ch_val = new char(stat);
            map.seekp((start + 1205 + i), ios::beg);
            map.write(ch_val, 1);
            delete ch_val;
        }
    }
    if (seventhDecision == "Y") {
        for (int i = 0; i < 7; i++) {
            if (aDecision == "Y") {
                stat = dist_12(aGen);
                if (stat == 1) {
                    dist_51 = std::uniform_int_distribution<>(0, 10);
                }
                else {
                    dist_51 = std::uniform_int_distribution<>(251, 255);
                }
            }
            else {
                dist_51 = std::uniform_int_distribution<>(0, 255);
            }
            stat = dist_51(aGen);
            map.seekg((start + 1213 + i), ios::beg);
            stat_loc = map.tellg();
            to_ass = map.get();
            ch_val = new char(stat);
            map.seekp((start + 1213 + i), ios::beg);
            map.write(ch_val, 1);
            delete ch_val;
        }
    }
    //Ash appen   
    loop_diff = 541;
    if (fifthDecision == "Y") {
        for (int i = 0; i < 6; i++) {
            map.close();
            file = ashStat;
            start = statStart;
            map.open(file, ios::in | ios::out | ios::binary | ios::ate);
            if (i == 0 || i == 1) {
                stat = ash_hp_stat / 2;
            }
            else if (i == 2) {
                stat = ash_hp_stat / 3;
            }
            else if (i == 3) {
                stat = ash_hp_stat / (100 / 75);
            }
            else if (i == 4) {
                stat = ash_hp_stat / (100 / 60);
            }
            else if (i == 5) {
                map.seekg(start + loop_diff, ios::beg);
                stat_loc = map.tellg();
                to_ass = map.get();
                map.seekg(start + loop_diff + 1, ios::beg);
                stat_loc = map.tellg();
                to_ass2 = map.get();
                if (to_ass == 0 && to_ass2 == 0) {
                    break;
                }
                else {
                    stat = ash_hp_stat / (100 / 30);
                }
            }
            sprintf_s(rand_hp, "%X", stat);
            ss_rand_hp << rand_hp;
            ss_rand_hp >> s_rand_hp;
            ss_rand_hp.clear();
            hs_rand_hp << std::hex << s_rand_hp;
            hs_rand_hp >> int_rand_hp;
            hs_rand_hp.clear();
            s1 = "0";
            if (stat > 255) {
                s2 = s_rand_hp.at(0);
                s3 = s_rand_hp.at(1);
                s4 = s_rand_hp.at(2);
            }
            else if (stat > 16) {
                s2 = "0";
                s3 = s_rand_hp.at(0);
                s4 = s_rand_hp.at(1);
            }
            else {
                s2 = "0";
                s3 = "0";
                s4 = s_rand_hp.at(0);
            }
            s_rand_hp2 = s1 + s2;
            s_rand_hp1 = s3 + s4;
            fin_rand_hp << std::hex << s_rand_hp2;
            fin_rand_hp >> stat;
            fin_rand_hp.clear();
            map.seekg(start + loop_diff, ios::beg);
            stat_loc = map.tellg();
            to_ass = map.get();
            ch_val = new char(stat);
            map.seekp(start + loop_diff, ios::beg);
            map.write(ch_val, 1);
            delete ch_val;
            fin_rand_hp << std::hex << s_rand_hp1;
            fin_rand_hp >> stat;
            fin_rand_hp.clear();
            map.seekg(start + loop_diff - 1, ios::beg);
            stat_loc = map.tellg();
            to_ass = map.get();
            ch_val = new char(stat);
            map.seekp(start + loop_diff - 1, ios::beg);
            map.write(ch_val, 1);
            delete ch_val;
            stat = dist_53(aGen);
            map.seekg(start + loop_diff + 1, ios::beg);
            stat_loc = map.tellg();
            to_ass = map.get();
            ch_val = new char(stat);
            map.seekp(start + loop_diff + 1, ios::beg);
            map.write(ch_val, 1);
            delete ch_val;
            stat = dist_53(aGen);
            map.seekg(start + loop_diff + 2, ios::beg);
            stat_loc = map.tellg();
            to_ass = map.get();
            ch_val = new char(stat);
            map.seekp(start + loop_diff + 2, ios::beg);
            map.write(ch_val, 1);
            delete ch_val;
            loop_diff += 92;
        }
    }
    loop_diff = 541;
    if (eighthDecision == "Y") {
        for (int i = 0; i < 6; i++) {
            map.close();
            file = ashStat;
            start = statStart;
            map.open(file, ios::in | ios::out | ios::binary | ios::ate);
            for (int i2 = 0; i2 < 3; i2++) {
                if (aDecision == "Y") {
                    stat = dist_12(aGen);
                    if (stat == 1) {
                        dist_54 = std::uniform_int_distribution<>(0, 35);
                    }
                    else {
                        dist_54 = std::uniform_int_distribution<>(226, 255);
                    }
                }
                else {
                    dist_54 = std::uniform_int_distribution<>(0, 255);
                }
                stat = dist_54(aGen);
                map.seekg((start + loop_diff + 4 + i2), ios::beg);
                stat_loc = map.tellg();
                to_ass = map.get();
                ch_val = new char(stat);
                map.seekp((start + loop_diff + 4 + i2), ios::beg);
                map.write(ch_val, 1);
                delete ch_val;
            }
            loop_diff += 92;
        }
    }
    loop_diff = 541;
    if (seventhDecision == "Y") {
        for (int i = 0; i < 6; i++) {
            map.close();
            file = ashStat;
            start = statStart;
            map.open(file, ios::in | ios::out | ios::binary | ios::ate);
            for (int i2 = 0; i2 < 7; i2++) {
                if (aDecision == "Y") {
                    stat = dist_12(aGen);
                    if (stat == 1) {
                        dist_55 = std::uniform_int_distribution<>(0, 75);
                    }
                    else {
                        dist_55 = std::uniform_int_distribution<>(223, 255);
                    }
                }
                else {
                    dist_55 = std::uniform_int_distribution<>(0, 255);
                }
                stat = dist_55(aGen);
                map.seekg((start + loop_diff + 7 + i2), ios::beg);
                stat_loc = map.tellg();
                to_ass = map.get();
                ch_val = new char(stat);
                map.seekp((start + loop_diff + 7 + i2), ios::beg);
                map.write(ch_val, 1);
                delete ch_val;
            }
            loop_diff += 92;
        }
    }
    if (fifthDecision == "Y") {
        for (int i = 0; i < 6; i++) {
            map.close();
            file = ashEqu;
            start = equStart;
            map.open(file, ios::in | ios::out | ios::binary | ios::ate);
            if (i == 0 || i == 1) {
                stat = dist_56(aGen);
            }
            else if (i == 2) {
                stat = dist_57(aGen);
            }
            else if (i == 3) {
                stat = dist_58(aGen);
            }
            else if (i == 4) {
                stat = dist_59(aGen);
            }
            map.seekg(start + 985 + (i * 40), ios::beg);
            stat_loc = map.tellg();
            to_ass = map.get();
            ch_val = new char(stat);
            map.seekp(start + 985 + (i * 40), ios::beg);
            map.write(ch_val, 1);
            delete ch_val;
            stat -= 126;
            map.seekg(start + 986 + (i * 40), ios::beg);
            stat_loc = map.tellg();
            to_ass = map.get();
            ch_val = new char(stat);
            map.seekp(start + 986 + (i * 40), ios::beg);
            map.write(ch_val, 1);
            delete ch_val;
            for (int i2 = 0; i2 < 2; i2++) {
                stat = dist_60(aGen);
                map.seekg((start + 998 + (i * 40) + i2), ios::beg);
                stat_loc = map.tellg();
                to_ass = map.get();
                ch_val = new char(stat);
                map.seekp((start + 998 + (i * 40) + i2), ios::beg);
                map.write(ch_val, 1);
                delete ch_val;
            }
            if (aDecision == "Y") {
                stat = dist_11(aGen);
                if (stat == 1) {
                    stat = 0;
                }
                else {
                    dist_61 = std::uniform_int_distribution<>(253, 255);
                    stat = dist_61(aGen);
                }
            }
            else {
                dist_61 = std::uniform_int_distribution<>(0, 255);
                stat = dist_61(aGen);
            }
            map.seekg(start + 1000 + (i * 40), ios::beg);
            stat_loc = map.tellg();
            to_ass = map.get();
            ch_val = new char(stat);
            map.seekp(start + 1000 + (i * 40), ios::beg);
            map.write(ch_val, 1);
            delete ch_val;
            stat = dist_62(aGen) * 100;
            sprintf_s(rand_dpm, "%X", stat);
            ss_rand_dpm << rand_dpm;
            ss_rand_dpm >> s_rand_dpm;
            ss_rand_dpm.clear();
            hs_rand_dpm << std::hex << s_rand_dpm;
            hs_rand_dpm >> int_rand_dpm;
            hs_rand_dpm.clear();
            dist_63 = std::uniform_int_distribution<>(41, round(int_rand_dpm / 100));
            stat = dist_63(aGen) * 100;
            sprintf_s(rand_dp, "%X", stat);
            ss_rand_dp << rand_dp;
            ss_rand_dp >> s_rand_dp;
            ss_rand_dp.clear();
            s1 = s_rand_dpm.at(0);
            s2 = s_rand_dpm.at(1);
            s3 = s_rand_dpm.at(2);
            s4 = s_rand_dpm.at(3);
            s_rand_dpm_1 = s1 + s2;
            s_rand_dpm_2 = s3 + s4;
            s1 = s_rand_dp.at(0);
            s2 = s_rand_dp.at(1);
            s3 = s_rand_dp.at(2);
            s4 = s_rand_dp.at(3);
            s_rand_dp_1 = s1 + s2;
            s_rand_dp_2 = s3 + s4;
            rand_dpm_fin << std::hex << s_rand_dpm_1;
            rand_dpm_fin >> stat;
            rand_dpm_fin.clear();
            map.seekg(start + 990 + (i * 40), ios::beg);
            stat_loc = map.tellg();
            to_ass = map.get();
            ch_val = new char(stat);
            map.seekp(start + 990 + (i * 40), ios::beg);
            map.write(ch_val, 1);
            rand_dpm_fin << std::hex << s_rand_dpm_2;
            rand_dpm_fin >> stat;
            rand_dpm_fin.clear();
            map.seekg(start + 989 + (i * 40), ios::beg);
            stat_loc = map.tellg();
            to_ass = map.get();
            ch_val = new char(stat);
            map.seekp(start + 989 + (i * 40), ios::beg);
            map.write(ch_val, 1);
            delete ch_val;
            rand_dpm_fin << std::hex << s_rand_dp_1;
            rand_dpm_fin >> stat;
            rand_dpm_fin.clear();
            map.seekg(start + 994 + (i * 40), ios::beg);
            stat_loc = map.tellg();
            to_ass = map.get();
            ch_val = new char(stat);
            map.seekp(start + 994 + (i * 40), ios::beg);
            map.write(ch_val, 1);
            delete ch_val;
            rand_dpm_fin << std::hex << s_rand_dp_2;
            rand_dpm_fin >> stat;
            rand_dpm_fin.clear();
            map.seekg(start + 993 + (i * 40), ios::beg);
            stat_loc = map.tellg();
            to_ass = map.get();
            ch_val = new char(stat);
            map.seekp(start + 993 + (i * 40), ios::beg);
            map.write(ch_val, 1);
            delete ch_val;
        }
    }
    if (eighthDecision == "Y") {
        for (int i = 0; i < 6; i++) {
            map.close();
            file = ashEqu;
            start = equStart;
            map.open(file, ios::in | ios::out | ios::binary | ios::ate);
            for (int i2 = 0; i2 < 3; i2++) {
                stat = dist_64(aGen);
                map.seekg((start + 1002 + (i * 40) + i2), ios::beg);
                stat_loc = map.tellg();
                to_ass = map.get();
                ch_val = new char(stat);
                map.seekp((start + 1002 + (i * 40) + i2), ios::beg);
                map.write(ch_val, 1);
                delete ch_val;
            }
        }
    }
    if (sixthDecision == "Y") {
        for (int i = 0; i < 6; i++) {
            map.close();
            file = ashEqu;
            start = equStart;
            map.open(file, ios::in | ios::out | ios::binary | ios::ate);
            for (int i2 = 0; i2 < 6; i2++) {
                if (aDecision == "Y") {
                    stat = dist_12(aGen);
                    if (stat == 1) {
                        dist_65 = std::uniform_int_distribution<>(0, 1);
                    }
                    else {
                        dist_65 = std::uniform_int_distribution<>(251, 255);
                    }
                }
                else {
                    dist_65 = std::uniform_int_distribution<>(0, 255);
                }
                stat = dist_65(aGen);
                map.seekg((start + 1005 + (i * 40) + i2), ios::beg);
                stat_loc = map.tellg();
                to_ass = map.get();
                ch_val = new char(stat);
                map.seekp((start + 1005 + (i * 40) + i2), ios::beg);
                map.write(ch_val, 1);
                delete ch_val;
            }
        }
    }
    if (seventhDecision == "Y") {
        for (int i = 0; i < 6; i++) {
            map.close();
            file = ashEqu;
            start = equStart;
            map.open(file, ios::in | ios::out | ios::binary | ios::ate);
            for (int i2 = 0; i2 < 7; i2++) {
                if (aDecision == "Y") {
                    stat = dist_12(aGen);
                    if (stat == 1) {
                        dist_66 = std::uniform_int_distribution<>(0, 10);
                    }
                    else {
                        dist_66 = std::uniform_int_distribution<>(251, 255);
                    }
                }
                else {
                    dist_66 = std::uniform_int_distribution<>(0, 255);
                }
                stat = dist_66(aGen);
                map.seekg((start + 1013 + (i * 40) + i2), ios::beg);
                stat_loc = map.tellg();
                to_ass = map.get();
                ch_val = new char(stat);
                map.seekp((start + 1013 + (i * 40) + i2), ios::beg);
                map.write(ch_val, 1);
                delete ch_val;
            }
        }
    }
    if (fifthDecision == "Y") {
        for (int i = 0; i < 6; i++) {
            map.close();
            file = ashEqu;
            start = equStart;
            map.open(file, ios::in | ios::out | ios::binary | ios::ate);
            stat = dist_46(aGen);
            map.seekg(start + 1021 + (i * 40), ios::beg);
            stat_loc = map.tellg();
            to_ass = map.get();
            ch_val = new char(stat);
            map.seekp(start + 1021 + (i * 40), ios::beg);
            map.write(ch_val, 1);
            delete ch_val;
        }
    }
    ashBat << (aRF.getTool() + " '" + aGame.getWhole().string() + "' /BATTLE/INITBTL.PRG" + " '" + ashStat + "'") << std::endl;
    ashBat << (aRF.getTool() + " '" + aGame.getWhole().string() + "' /TITLE/TITLE.PRG" + " '" + ashEqu + "'") << std::endl;
    ashBat.close();
}

void Ashley::miscIterate(Reference_Files aRF, Add_Game& aGame, string aDecision, std::mt19937 aGen) {
    string ashMisc = aGame.getStringPath() + "\\MISC\\TITLE.PRG";

    std::ofstream ashBat;

    ashBat.open("miscCmd.cmd", std::ios::trunc);
    ashBat << ("cd " + aGame.getStringPath() + " \n");

    fstream map;

    int stat;
    int start = 53796;
    int to_ass;

    char* ch_val;

    std::streampos stat_loc;

    std::uniform_int_distribution<> dist_1 = std::uniform_int_distribution<>(67, 233);
    std::uniform_int_distribution<> dist_2 = std::uniform_int_distribution<>(0, 1);
    std::uniform_int_distribution<> dist_3 = std::uniform_int_distribution<>(67, 100);
    std::uniform_int_distribution<> dist_4 = std::uniform_int_distribution<>(130, 139);
    std::uniform_int_distribution<> dist_5 = std::uniform_int_distribution<>(167, 200);
    std::uniform_int_distribution<> dist_6 = std::uniform_int_distribution<>(202, 233);
    std::uniform_int_distribution<> dist_7 = std::uniform_int_distribution<>(1, 99);

    map.open(ashMisc, ios::in | ios::out | ios::binary | ios::ate);
    for (int s = 0; s < 5; s++) {
        stat = dist_1(aGen);
        if (stat >= 101 && stat <= 129) {
            stat = dist_2(aGen);
            if (stat == 0) {
                stat = dist_3(aGen);
            }
            else {
                stat = dist_4(aGen);
            }
        }
        else if (stat >= 140 && stat <= 142) {
            stat = 139;
        }
        else if (stat >= 144 && stat <= 146) {
            stat = 143;
        }
        else if (stat >= 148 && stat <= 150) {
            stat = 147;
        }
        else if (stat >= 152 && stat <= 154) {
            stat = 151;
        }
        else if (stat >= 156 && stat <= 158) {
            stat = 155;
        }
        else if (stat >= 160 && stat <= 162) {
            stat = 159;
        }
        else if (stat >= 164 && stat <= 166) {
            stat = 163;
        }
        else if (stat == 201) {
            stat = dist_2(aGen);
            if (stat == 0) {
                stat = dist_5(aGen);
            }
            else {
                stat = dist_6(aGen);
            }
        }
        else if (stat == 210) {
            stat = 67;
        }
        map.seekg(start + (s * 4), ios::beg);
        stat_loc = map.tellg();
        to_ass = map.get();
        ch_val = new char(stat);
        map.seekp(start + (s * 4), ios::beg);
        map.write(ch_val, 1);
        delete ch_val;
        if (aDecision == "Y" || stat >= 130)  {
            if (stat < 130 && aDecision == "Y") {
                stat = dist_7(aGen);
            }
            else {
                stat = 1;
            }
            map.seekg(start + (s * 4) + 2, ios::beg);
            stat_loc = map.tellg();
            to_ass = map.get();
            ch_val = new char(stat);
            map.seekp(start + (s * 4) + 2, ios::beg);
            map.write(ch_val, 1);
            delete ch_val;
        }
    }
    ashBat << (aRF.getTool() + " '" + aGame.getWhole().string() + "' /TITLE/TITLE.PRG" + " '" + ashMisc + "'") << std::endl;
    ashBat.close(); 
}

void Ashley::buildIterate(Reference_Files aRF, Add_Game& aGame, string aDecision, std::mt19937 aGen) {
    string file;
    string ashStat = aGame.getStringPath() + "\\MISC\\INITBTL.PRG";
    string ashEqu = aGame.getStringPath() + "\\MISC\\TITLE.PRG";
    string s_rand_hp;
    string s1;
    string s2;
    string s3;
    string s4;
    string s_rand_hp1;
    string s_rand_hp2;
    string s_rand_mp;
    string s_rand_mp1;
    string s_rand_mp2;

    int start;
    int statStart = 4916;
    int stat;
    int res;
    int ash_hp_stat;
    int int_rand_hp;
    int to_ass;
    int int_rand_mp;
    int equStart = 50827;
    int cho_blade;
    int cho_grip;
    int miscStart = 53796;

    char* ch_val;
    char rand_hp[20];
    char rand_mp[20];

    fstream map;

    std::stringstream ss_rand_hp;
    std::stringstream hs_rand_hp;
    std::stringstream fin_rand_hp;
    std::stringstream ss_rand_mp;
    std::stringstream hs_rand_mp;
    std::stringstream fin_rand_mp;

    std::streampos stat_loc;

    std::uniform_int_distribution<> dist_1;
    std::uniform_int_distribution<> dist_2;
    std::uniform_int_distribution<> dist_3;
    std::uniform_int_distribution<> dist_4;
    std::uniform_int_distribution<> dist_5;
    std::uniform_int_distribution<> dist_6;
    std::uniform_int_distribution<> dist_7;
    std::uniform_int_distribution<> dist_8;
    std::uniform_int_distribution<> dist_9;
    std::uniform_int_distribution<> dist_10;
    std::uniform_int_distribution<> dist_11;
    std::uniform_int_distribution<> dist_12;
    std::uniform_int_distribution<> dist_13;
    std::uniform_int_distribution<> dist_14;
    std::uniform_int_distribution<> dist_15;

    std::ofstream buiBat;

    buiBat.open("buildCmd.cmd", std::ios::trunc);
    buiBat << ("cd " + aGame.getStringPath() + " \n");

    dist_6 = std::uniform_int_distribution<>(1, 5);
    dist_7 = std::uniform_int_distribution<>(1, 2);
    dist_8 = std::uniform_int_distribution<>(202, 233);
    dist_9 = std::uniform_int_distribution<>(1, 4);
    dist_10 = std::uniform_int_distribution<>(1, 9);
    dist_11 = std::uniform_int_distribution<>(211, 233);
    dist_12 = std::uniform_int_distribution<>(1, 11);
    dist_13 = std::uniform_int_distribution<>(1, 7);
    dist_14 = std::uniform_int_distribution<>(130, 200);
    dist_15 = std::uniform_int_distribution<>(1, 99);

    if (aDecision == "R") {
        res = dist_10(aGen);
        if (res == 1) {
            aDecision = "A";
        }
        else if (res == 2) {
            aDecision = "B";
        }
        else if (res == 3) {
            aDecision = "C";
        }
        else if (res == 4) {
            aDecision = "D";
        }
        else if (res == 5) {
            aDecision = "E";
        }
        else if (res == 6) {
            aDecision = "F";
        }
        else if (res == 7) {
            aDecision = "G";
        }
        else if (res == 8) {
            aDecision = "H";
        }
        else if (res == 9) {
            aDecision = "I";
        }
    }

    if (aDecision == "A") {
        dist_1 = std::uniform_int_distribution<>(185, 195);
        dist_2 = std::uniform_int_distribution<>(15, 25);
        dist_4 = std::uniform_int_distribution<>(55, 65);
        dist_5 = std::uniform_int_distribution<>(105, 115);
        dist_3 = std::uniform_int_distribution<>(85, 95);
    }
    else if (aDecision == "B") {
        dist_1 = std::uniform_int_distribution<>(320, 330);
        dist_2 = std::uniform_int_distribution<>(30, 40);
        dist_4 = std::uniform_int_distribution<>(75, 85);
        dist_5 = std::uniform_int_distribution<>(95, 105);
        dist_3 = std::uniform_int_distribution<>(105, 115);
    }
    else if (aDecision == "C") {
        dist_1 = std::uniform_int_distribution<>(220, 230);
        dist_2 = std::uniform_int_distribution<>(45, 55);
        dist_4 = std::uniform_int_distribution<>(85, 95);
        dist_5 = std::uniform_int_distribution<>(95, 105);
        dist_3 = std::uniform_int_distribution<>(100, 110);
    }
    else if (aDecision == "D") {
        dist_1 = std::uniform_int_distribution<>(155, 165);
        dist_2 = std::uniform_int_distribution<>(30, 40);
        dist_4 = std::uniform_int_distribution<>(75, 85);
        dist_5 = std::uniform_int_distribution<>(95, 105);
        dist_3 = std::uniform_int_distribution<>(65, 75);
    }
    else if (aDecision == "E" || aDecision == "F" || aDecision == "G") {
        dist_1 = std::uniform_int_distribution<>(235, 245);
        if (aDecision == "E") {
            dist_2 = std::uniform_int_distribution<>(45, 55);
            dist_4 = std::uniform_int_distribution<>(90, 100);
            dist_5 = std::uniform_int_distribution<>(90, 100);
            dist_3 = std::uniform_int_distribution<>(95, 105);
        }
        else if (aDecision == "F") {
            dist_2 = std::uniform_int_distribution<>(50, 60);
            dist_4 = std::uniform_int_distribution<>(90, 100);
            dist_5 = std::uniform_int_distribution<>(95, 105);
            dist_3 = std::uniform_int_distribution<>(100, 110);
        }
        else if (aDecision == "G") {
            dist_2 = std::uniform_int_distribution<>(15, 25);
            dist_4 = std::uniform_int_distribution<>(45, 55);
            dist_5 = std::uniform_int_distribution<>(95, 105);
            dist_3 = std::uniform_int_distribution<>(105, 115);
        }
    }
    else if (aDecision == "H") {
        dist_1 = std::uniform_int_distribution<>(145, 155);
        dist_2 = std::uniform_int_distribution<>(180, 190);
        dist_4 = std::uniform_int_distribution<>(145, 155);
        dist_5 = std::uniform_int_distribution<>(95, 105);
        dist_3 = std::uniform_int_distribution<>(50, 60);
    }
    else if (aDecision == "I") {
        dist_1 = std::uniform_int_distribution<>(195, 205);
        dist_2 = std::uniform_int_distribution<>(25, 35);
        dist_4 = std::uniform_int_distribution<>(75, 85);
        dist_5 = std::uniform_int_distribution<>(95, 105);
        dist_3 = std::uniform_int_distribution<>(95, 105);
    }

    file = ashStat;
    start = statStart;
    map.open(file, ios::in | ios::out | ios::binary | ios::ate);
    stat = dist_1(aGen);
    ash_hp_stat = stat;
    sprintf_s(rand_hp, "%X", stat);
    ss_rand_hp << rand_hp;
    ss_rand_hp >> s_rand_hp;
    ss_rand_hp.clear();
    hs_rand_hp << std::hex << s_rand_hp;
    hs_rand_hp >> int_rand_hp;
    hs_rand_hp.clear();
    s1 = "0";
    if (stat > 255) {
        s2 = s_rand_hp.at(0);
        s3 = s_rand_hp.at(1);
        s4 = s_rand_hp.at(2);
    }
    else if (stat > 16) {
        s2 = "0";
        s3 = s_rand_hp.at(0);
        s4 = s_rand_hp.at(1);
    }
    else {
        s2 = "0";
        s3 = "0";
        s4 = s_rand_hp.at(0);
    }
    s_rand_hp2 = s1 + s2;
    s_rand_hp1 = s3 + s4;
    fin_rand_hp << std::hex << s_rand_hp1;
    fin_rand_hp >> stat;
    fin_rand_hp.clear();
    map.seekg(start, ios::beg);
    stat_loc = map.tellg();
    to_ass = map.get();
    ch_val = new char(stat);
    map.seekg(start, ios::beg);
    map.write(ch_val, 1);
    delete ch_val;
    fin_rand_hp << std::hex << s_rand_hp2;
    fin_rand_hp >> stat;
    fin_rand_hp.clear();
    map.seekg(start + 1, ios::beg);
    stat_loc = map.tellg();
    to_ass = map.get();
    ch_val = new char(stat);
    map.seekg(start + 1, ios::beg);
    map.write(ch_val, 1);
    delete ch_val;
    stat = dist_2(aGen);
    sprintf_s(rand_mp, "%X", stat);
    ss_rand_mp << rand_mp;
    ss_rand_mp >> s_rand_mp;
    ss_rand_mp.clear();
    hs_rand_mp << std::hex << s_rand_mp;
    hs_rand_mp >> int_rand_mp;
    hs_rand_mp.clear();
    s1 = "0";
    if (stat > 255) {
        s2 = s_rand_mp.at(0);
        s3 = s_rand_mp.at(1);
        s4 = s_rand_mp.at(2);
    }
    else if (stat > 16) {
        s2 = "0";
        s3 = s_rand_mp.at(0);
        s4 = s_rand_mp.at(1);
    }
    else {
        s2 = "0";
        s3 = "0";
        s4 = s_rand_mp.at(0);
    }
    s_rand_mp2 = s1 + s2;
    s_rand_mp1 = s3 + s4;
    fin_rand_mp << std::hex << s_rand_mp1;
    fin_rand_mp >> stat;
    fin_rand_mp.clear();
    map.seekg(start + 2, ios::beg);
    stat_loc = map.tellg();
    to_ass = map.get();
    ch_val = new char(stat);
    map.seekp(start + 2, ios::beg);
    map.write(ch_val, 1);
    delete ch_val;
    fin_rand_mp << std::hex << s_rand_mp2;
    fin_rand_mp >> stat;
    fin_rand_mp.clear();
    map.seekg(start + 3, ios::beg);
    stat_loc = map.tellg();
    to_ass = map.get();
    ch_val = new char(stat);
    map.seekp(start + 3, ios::beg);
    map.write(ch_val, 1);
    delete ch_val;
    stat = dist_3(aGen);
    map.seekg(start + 4, ios::beg);
    stat_loc = map.tellg();
    to_ass = map.get();
    ch_val = new char(stat);
    map.seekp(start + 4, ios::beg);
    map.write(ch_val, 1);
    delete ch_val;
    stat = dist_4(aGen);
    map.seekg(start + 5, ios::beg);
    stat_loc = map.tellg();
    to_ass = map.get();
    ch_val = new char(stat);
    map.seekp(start + 5, ios::beg);
    map.write(ch_val, 1);
    delete ch_val;
    stat = dist_5(aGen);
    map.seekg(start + 6, ios::beg);
    stat_loc = map.tellg();
    to_ass = map.get();
    ch_val = new char(stat);
    map.seekp(start + 6, ios::beg);
    map.write(ch_val, 1);
    delete ch_val;
    map.close();
    file = ashEqu;
    start = equStart;
    map.open(file, ios::in | ios::out | ios::binary | ios::ate);
    map.seekg(start + 28, ios::beg);
    stat_loc = map.tellg();
    to_ass = map.get();
    if (aDecision == "A") {
        stat = 1;
    }
    else if (aDecision == "B") {
        stat = 3;
    }
    else if (aDecision == "C" || aDecision == "D") {
        stat = 4;
    }
    if (aDecision == "E") {
        stat = 5;
    }
    else if (aDecision == "F") {
        stat = 7;
    }
    else if (aDecision == "G") {
        stat = 8;
    }
    else if (aDecision == "H") {
        stat = 6;
    }
    else if (aDecision == "I") {
        stat = 9;
    }
    ch_val = new char(stat);
    map.seekp(start + 28, ios::beg);
    map.write(ch_val, 1);
    delete ch_val;
    cho_blade = stat;
    cho_grip = stat;
    if (aDecision == "A") {
        stat = 2;
    }
    else if (aDecision == "B") {
        stat = 26;
    }
    else if (aDecision == "C") {
        stat = 36;
    }
    else if (aDecision == "D") {
        stat = 44;
    }
    else if (aDecision == "E") {
        stat = 52;
    }
    else if (aDecision == "H") {
        stat = 58;
    }
    else if (aDecision == "F") {
        stat = 64;
    }
    else if (aDecision == "G") {
        stat = 71;
    }
    else if (aDecision == "I") {
        stat = 84;
    }
    map.seekg(start + 25, ios::beg);
    stat_loc = map.tellg();
    to_ass = map.get();
    ch_val = new char(stat);
    map.seekp(start + 25, ios::beg);
    map.write(ch_val, 1);
    map.seekg(start + 26, ios::beg);
    stat_loc = map.tellg();
    to_ass = map.get();
    map.seekp(start + 26, ios::beg);
    map.write(ch_val, 1);
    map.seekg(start + 27, ios::beg);
    stat_loc = map.tellg();
    to_ass = map.get();
    map.seekp(start + 27, ios::beg);
    map.write(ch_val, 1);
    delete ch_val;
    if (aDecision == "A") {
        stat = 8;
    }
    else if (aDecision == "B") {
        stat = 14;
    }
    else if (aDecision == "C" || aDecision == "D") {
        stat = 10;
    }
    else if (aDecision == "E") {
        stat = 18;
    }
    else if (aDecision == "H") {
        stat = 4;
    }
    else if (aDecision == "F") {
        stat = 16;
    }
    else if (aDecision == "G") {
        stat = 12;
    }
    else if (aDecision == "I") {
        stat = 13;
    }
    map.seekg(start + 37, ios::beg);
    stat_loc = map.tellg();
    to_ass = map.get();
    ch_val = new char(stat);
    map.seekp(start + 37, ios::beg);
    map.write(ch_val, 1);
    delete ch_val;
    if (aDecision == "H") {
        stat = 11;
    }
    else {
        stat = 1;
    }
    map.seekg(start + 38, ios::beg);
    stat_loc = map.tellg();
    to_ass = map.get();
    ch_val = new char(stat);
    map.seekp(start + 38, ios::beg);
    map.write(ch_val, 1);
    delete ch_val;
    if (aDecision == "A") {
        stat = 254;
    }
    else if (aDecision == "B" || aDecision == "G") {
        stat = 252;
    }
    else if (aDecision == "C" || aDecision == "D" || aDecision == "H" || aDecision == "I") {
        stat = 253;
    }
    else if (aDecision == "E" || aDecision == "F") {
        stat = 251;
    }
    map.seekg(start + 39, ios::beg);
    stat_loc = map.tellg();
    to_ass = map.get();
    ch_val = new char(stat);
    map.seekp(start + 39, ios::beg);
    map.write(ch_val, 1);
    delete ch_val;
    if (aDecision == "A" || aDecision == "I") {
        stat = (4 * 3) + 2;
    }
    else if (aDecision == "B" || aDecision == "C" || aDecision == "E" || aDecision == "G") {
        stat = (4 * 2) + 2;
    }
    else if (aDecision == "D" || aDecision == "H" || aDecision == "F") {
        stat = (4 * 1) + 2;
    }
    map.seekg(start + 41, ios::beg);
    stat_loc = map.tellg();
    to_ass = map.get();
    ch_val = new char(stat);
    map.seekp(start + 41, ios::beg);
    map.write(ch_val, 1);
    delete ch_val;
    if (aDecision == "I") {
        stat = 2;
    }
    else {
        stat = 1;
    }
    map.seekg(start + 40, ios::beg);
    stat_loc = map.tellg();
    to_ass = map.get();
    ch_val = new char(stat);
    map.seekp(start + 40, ios::beg);
    map.write(ch_val, 1);
    delete ch_val;
    if (aDecision == "A") {
        stat = 1;
    }
    else if (aDecision == "B" || aDecision == "E" || aDecision == "F") {
        stat = 4;
    }
    else if (aDecision == "C" || aDecision == "D") {
        stat = 3;
    }
    else if (aDecision == "G") {
        stat = 5;
    }
    else if (aDecision == "H") {
        stat = 2;
    }
    else if (aDecision == "I") {
        stat = 9;
    }
    map.seekg(start + 45, ios::beg);
    stat_loc = map.tellg();
    to_ass = map.get();
    ch_val = new char(stat);
    map.seekp(start + 45, ios::beg);
    map.write(ch_val, 1);
    delete ch_val;
    if (aDecision == "A") {
        stat = 0;
    }
    else if (aDecision == "B" || aDecision == "E" || aDecision == "F") {
        stat = 3;
    }
    else if (aDecision == "C" || aDecision == "D") {
        stat = 2;
    }
    else if (aDecision == "G") {
        stat = 4;
    }
    else if (aDecision == "H") {
        stat = 1;
    }
    else if (aDecision == "I") {
        stat = 8;
    }
    map.seekg(start + 46, ios::beg);
    stat_loc = map.tellg();
    to_ass = map.get();
    ch_val = new char(stat);
    map.seekp(start + 46, ios::beg);
    map.write(ch_val, 1);
    delete ch_val;
    if (aDecision == "A") {
        stat = 1;
    }
    else if (aDecision == "B" || aDecision == "E" || aDecision == "F") {
        stat = 4;
    }
    else if (aDecision == "C" || aDecision == "D") {
        stat = 3;
    }
    else if (aDecision == "G") {
        stat = 5;
    }
    else if (aDecision == "H") {
        stat = 2;
    }
    else if (aDecision == "I") {
        stat = 9;
    }
    map.seekg(start + 47, ios::beg);
    stat_loc = map.tellg();
    to_ass = map.get();
    ch_val = new char(stat);
    map.seekp(start + 47, ios::beg);
    map.write(ch_val, 1);
    delete ch_val;
    map.seekg(start + 732, ios::beg);
    stat_loc = map.tellg();
    to_ass = map.get();
    if (cho_grip == 1 || cho_grip == 3) {
        stat = 1;
    }
    else if (cho_grip >= 4 && cho_grip <= 7) {
        stat = 2;
    }
    else if (cho_grip == 8) {
        stat = 3;
    }
    else if (cho_grip == 9) {
        stat = 4;
    }
    ch_val = new char(stat);
    map.seekp(start + 732, ios::beg);
    map.write(ch_val, 1);
    delete ch_val;
    if (cho_grip == 1 || cho_grip == 3) {
        stat = 96;
    }
    else if (cho_grip >= 4 && cho_grip <= 7) {
        stat = 105;
    }
    else if (cho_grip == 8) {
        stat = 115;
    }
    else if (cho_grip == 9) {
        stat = 121;
    }
    map.seekg(start + 729, ios::beg);
    stat_loc = map.tellg();
    to_ass = map.get();
    ch_val = new char(stat);
    map.seekp(start + 729, ios::beg);
    map.write(ch_val, 1);
    delete ch_val;
    stat -= 95;
    map.seekg(start + 731, ios::beg);
    stat_loc = map.tellg();
    to_ass = map.get();
    ch_val = new char(stat);
    map.seekp(start + 731, ios::beg);
    map.write(ch_val, 1);
    delete ch_val;
    stat = 1;
    map.seekg(start + 734, ios::beg);
    stat_loc = map.tellg();
    to_ass = map.get();
    ch_val = new char(stat);
    map.seekp(start + 734, ios::beg);
    map.write(ch_val, 1);
    delete ch_val;
    stat = 0;
    map.seekg(start + 735, ios::beg);
    stat_loc = map.tellg();
    to_ass = map.get();
    ch_val = new char(stat);
    map.seekp(start + 735, ios::beg);
    map.write(ch_val, 1);
    delete ch_val;
    if (cho_grip == 1 || cho_grip == 3 || cho_grip == 9) {
        stat = 255;
    }
    else if (cho_grip >= 4 && cho_grip <= 7) {
        stat = 254;
    }
    else if (cho_grip == 8) {
        stat = 253;
    }
    map.seekg(start + 736, ios::beg);
    stat_loc = map.tellg();
    to_ass = map.get();
    ch_val = new char(stat);
    map.seekp(start + 736, ios::beg);
    map.write(ch_val, 1);
    delete ch_val;
    if (cho_grip == 1 || cho_grip == 3) {
        stat = 0;
    }
    else if (cho_grip >= 4 && cho_grip <= 7) {
        stat = 5;
    }
    else if (cho_grip == 8) {
        stat = 11;
    }
    else if (cho_grip == 9) {
        stat = 1;
    }
    map.seekg(start + 738, ios::beg);
    stat_loc = map.tellg();
    to_ass = map.get();
    ch_val = new char(stat);
    map.seekp(start + 738, ios::beg);
    map.write(ch_val, 1);
    delete ch_val;
    if (cho_grip == 1 || cho_grip == 3) {
        stat = 4;
    }
    else if (cho_grip >= 4 && cho_grip <= 7) {
        stat = 1;
    }
    else if (cho_grip >= 8) {
        stat = 0;
    }
    map.seekg(start + 739, ios::beg);
    stat_loc = map.tellg();
    to_ass = map.get();
    ch_val = new char(stat);
    map.seekp(start + 739, ios::beg);
    map.write(ch_val, 1);
    delete ch_val;
    if (cho_grip == 1 || cho_grip == 3 || cho_grip == 8) {
        stat = 1;
    }
    else if (cho_grip >= 4 && cho_grip <= 7) {
        stat = 0;
    }
    else if (cho_grip == 9) {
        stat = 10;
    }
    map.seekg(start + 740, ios::beg);
    stat_loc = map.tellg();
    to_ass = map.get();
    ch_val = new char(stat);
    map.seekp(start + 740, ios::beg);
    map.write(ch_val, 1);
    delete ch_val;
    start = miscStart;
    for (int s = 0; s < 5; s++) {
        if (s < 3) {
            if (aDecision == "A") {
                if (s == 0) {
                    stat = 89;
                }
                else if (s == 1) {
                    stat = 92;
                }
                else if (s == 2) {
                    stat = 100;
                }
            }
            else if (aDecision == "B") {
                if (s == 0) {
                    stat = 90;
                }
                else if (s == 1) {
                    stat = 93;
                }
                else if (s == 2) {
                    res = dist_6(aGen);
                    stat = res + 94;
                }
            }
            else if (aDecision == "C") {
                if (s == 0) {
                    stat = 88;
                }
                else if (s == 1) {
                    stat = 89;
                }
                else if (s == 2) {
                    stat = 95;
                }
            }
            else if (aDecision == "D") {
                if (s == 0) {
                    stat = 80;
                }
                else if (s == 1) {
                    stat = 87;
                }
                else if (s == 2) {
                    res = dist_6(aGen);
                    stat = res + 89;
                }
            }
            else if (aDecision == "E") {
                if (s == 0) {
                    stat = 78;
                }
                else if (s == 1) {
                    stat = 93;
                }
                else if (s == 2) {
                    stat = 98;
                }
            }
            else if (aDecision == "F") {
                if (s == 0) {
                    stat = 88;
                }
                else if (s == 1) {
                    stat = 90;
                }
                else if (s == 2) {
                    stat = 92;
                }
            }
            else if (aDecision == "G") {
                if (s == 0) {
                    stat = 78;
                }
                else if (s == 1) {
                    res = dist_7(aGen);
                    if (res == 1) {
                        stat = 87;
                    }
                    else {
                        stat = 89;
                    }
                }
                else if (s == 2) {
                    res = dist_7(aGen);
                    if (res == 1) {
                        stat = 90;
                    }
                    else {
                        stat = 92;
                    }
                }
            }
            else if (aDecision == "H") {
                if (s == 0) {
                    stat = 74;
                }
                else if (s == 1) {
                    stat = 87;
                }
                else if (s == 2) {
                    res = dist_7(aGen);
                    if (res == 1) {
                        stat = 91;
                    }
                    else {
                        stat = 94;
                    }
                }
            }
            else if (aDecision == "I") {
                if (s == 0) {
                    stat = 78;
                }
                else if (s == 1) {
                    stat = 85;
                }
                else if (s == 2) {
                    stat = 92;
                }
            }
        }
        else if (s == 3) {
            if (aDecision == "A") {
                stat = dist_8(aGen);
                if (stat > 202 && stat < 211) {
                    stat = 202;
                }
            }
            else if (aDecision == "B") {
                res = dist_9(aGen);
                if (res == 1) {
                    stat = 135;
                }
                else if (res == 2) {
                    stat = 137;
                }
                else if (res == 3) {
                    stat = 159;
                }
                else {
                    stat = 169;
                }
            }
            else if (aDecision == "C") {
                stat = 175;
            }
            else if (aDecision == "D") {
                res = dist_6(aGen);
                if (res == 1) {
                    stat = 139;
                }
                else if (res == 2) {
                    stat = 159;
                }
                else if (res == 3) {
                    stat = 168;
                }
                else if (res == 4) {
                    stat = 169;
                }
                else {
                    stat = 173;
                }
            }
            else if (aDecision == "E") {
                res = dist_6(aGen);
                if (res == 1) {
                    stat = 136;
                }
                else if (res == 2) {
                    stat = 138;
                }
                else if (res == 3) {
                    stat = 163;
                }
                else if (res == 4) {
                    stat = 167;
                }
                else {
                    stat = 168;
                }
            }
            else if (aDecision == "F") {
                res = dist_10(aGen);
                if (res == 1) {
                    stat = 176;
                }
                else if (res == 2) {
                    stat = 178;
                }
                else if (res == 3) {
                    stat = 180;
                }
                else {
                    stat = (res + 178);
                }
            }
            else if (aDecision == "G") {
                stat = 173;
            }
            else if (aDecision == "H") {
                stat = dist_11(aGen);
            }
            else if (aDecision == "I") {
                res = dist_9(aGen);
                if (res == 1) {
                    stat = 131;
                }
                else if (res == 2) {
                    stat = 143;
                }
                else if (res == 3) {
                    stat = 193;
                }
                else {
                    stat = 197;
                }
            }
        }
        else if (s == 4) {
            if (aDecision == "A") {
                stat = dist_12(aGen);
                if (res == 1) {
                    stat = 136;
                }
                else if (res == 2) {
                    stat = 138;
                }
                else if (res == 3) {
                    stat = 163;
                }
                else if (res == 4) {
                    stat = 167;
                }
                else if (res == 5) {
                    stat = 168;
                }
                else if (res == 6) {
                    stat = 179;
                }
                else if (res == 7) {
                    stat = 180;
                }
                else if (res == 8) {
                    stat = 185;
                }
                else if (res == 9) {
                    stat = 188;
                }
                else if (res == 10) {
                    stat = 190;
                }
                else {
                    stat = 191;
                }
            }
            else if (aDecision == "B") {
                res = dist_7(aGen);
                if (res == 1) {
                    stat = 175;
                }
                else {
                    stat = 181;
                }
            }
            else if (aDecision == "C" || aDecision == "G") {
                stat = 181;
            }
            else if (aDecision == "D") {
                res = dist_13(aGen);
                if (res == 1) {
                    stat = 177;
                }
                else if (res == 2) {
                    stat = 181;
                }
                else if (res == 3) {
                    stat = 184;
                }
                else if (res == 4) {
                    stat = 185;
                }
                else if (res == 5) {
                    stat = 186;
                }
                else if (res == 6) {
                    stat = 187;
                }
                else {
                    stat = 189;
                }
            }
            else if (aDecision == "E") {
                res = dist_6(aGen);
                if (res == 1) {
                    stat = 176;
                }
                else if (res == 2) {
                    stat = 178;
                }
                else if (res == 3) {
                    stat = 180;
                }
                else if (res == 4) {
                    stat = 182;
                }
                else {
                    stat = 185;
                }
            }
            else if (aDecision == "F") {
                res = dist_9(aGen);
                stat = (res + 187);
            }
            else if (aDecision == "H") {
                res = dist_14(aGen);
                if ((res > 139) && (res < 143)) {
                    stat = 139;
                }
                else if ((res > 143) && (res < 147)) {
                    stat = 143;
                }
                else if ((res > 147) && (res < 151)) {
                    stat = 147;
                }
                else if ((res > 151) && (res < 155)) {
                    stat = 151;
                }
                else if ((res > 155) && (res < 159)) {
                    stat = 155;
                }
                else if ((res > 159) && (res < 163)) {
                    stat = 159;
                }
                else if ((res > 163) && (res < 167)) {
                    res = 163;
                }
                else {
                    stat = res;
                }
            }
            else if (aDecision == "I") {
                res = dist_6(aGen);
                if (res == 1) {
                    stat = 173;
                }
                else if (res == 2) {
                    stat = 180;
                }
                else if (res == 3) {
                    stat = 188;
                }
                else if (res == 4) {
                    stat = 191;
                }
                else {
                    stat = 192;
                }
            }
        }
        map.seekg(start + (s * 4), ios::beg);
        stat_loc = map.tellg();
        to_ass = map.get();
        ch_val = new char(stat);
        map.seekp(start + (s * 4), ios::beg);
        map.write(ch_val, 1);
        delete ch_val;
        if (stat >= 130) {
            if (stat < 130 && aDecision == "Y") {
                stat = dist_15(aGen);
            }
            else {
                stat = 1;
            }
            map.seekg(start + (s * 4) + 2, ios::beg);
            stat_loc = map.tellg();
            to_ass = map.get();
            ch_val = new char(stat);
            map.seekp(start + (s * 4) + 2, ios::beg);
            map.write(ch_val, 1);
            delete ch_val;
        }
    }
    buiBat << (aRF.getTool() + " '" + aGame.getWhole().string() + "' /BATTLE/INITBTL.PRG" + " '" + ashStat + "'") << std::endl;
    buiBat << (aRF.getTool() + " '" + aGame.getWhole().string() + "' /TITLE/TITLE.PRG" + " '" + ashEqu + "'") << std::endl;
}

void Ashley::breakArts(Reference_Files aRF, Add_Game& aGame, string aDecision, std::mt19937 aGen, string secondDecision) {
    fstream brmap;

    streampos brloc;

    int brass;
    int stat;
    int coStart = 255807;
    int kiStart = 263652;
    int brArtKi;
    int int_rand_kiCo;
    string s1;
    string s2;
    string s3;
    string s4;

    char* ch_val;
    char rand_kiCo[20];

    std::stringstream ss_rand_kiCo;
    std::stringstream hs_rand_kiCo;
    std::stringstream fin_rand_kiCo;

    string brFile = aGame.getStringPath() + "\\ZENITH_QOL\\SLUS_010.40";
    string s_rand_kiCo;
    string s_rand_kiCo1;
    string s_rand_kiCo2;

    std::ofstream brBat;

    brBat.open("breakCmd.cmd", std::ios::trunc);
    brBat << ("cd " + aGame.getStringPath() + " \n");

    std::uniform_int_distribution<> dist_1;
    std::uniform_int_distribution<> dist_2;

    if (aDecision == "Y") {
        dist_1 = std::uniform_int_distribution<>(25, 75);
    }
    else {
        dist_1 = std::uniform_int_distribution<>(0, 255);
    }
    if (secondDecision == "L") {
        dist_2 = std::uniform_int_distribution<>(10, 30);
    }
    else if (secondDecision == "M") {
        dist_2 = std::uniform_int_distribution<>(10, 485);
    }
    else if (secondDecision == "H") {
        dist_2 = std::uniform_int_distribution<>(340, 485);
    }
    else {
        dist_2 = std::uniform_int_distribution<>(1, 999);
    }

    brmap.open(brFile, ios::in | ios::out | ios::binary | ios::ate);
    for (int s = 0; s < 40; s++) {
        stat = dist_1(aGen);
        brmap.seekg(coStart + (s * 52), ios::beg);
        brloc = brmap.tellg();
        brass = brmap.get();
        ch_val = new char(stat);
        brmap.seekp(coStart + (s * 52), ios::beg);
        brmap.write(ch_val, 1);
        delete ch_val;
        stat = dist_2(aGen);
        brArtKi = stat;
        sprintf_s(rand_kiCo, "%X", stat);
        ss_rand_kiCo << rand_kiCo;
        ss_rand_kiCo >> s_rand_kiCo;
        ss_rand_kiCo.clear();
        hs_rand_kiCo << std::hex << s_rand_kiCo;
        hs_rand_kiCo >> int_rand_kiCo;
        hs_rand_kiCo.clear();
        s1 = "0";
        if (stat > 255) {
            s2 = s_rand_kiCo.at(0);
            s3 = s_rand_kiCo.at(1);
            s4 = s_rand_kiCo.at(2);
        }
        else if (stat > 16) {
            s2 = "0";
            s3 = s_rand_kiCo.at(0);
            s4 = s_rand_kiCo.at(1);
        }
        else {
            s2 = "0";
            s3 = "0";
            s4 = s_rand_kiCo.at(0);
        }
        s_rand_kiCo2 = s1 + s2;
        s_rand_kiCo1 = s3 + s4;
        fin_rand_kiCo << std::hex << s_rand_kiCo1;
        fin_rand_kiCo >> stat;
        fin_rand_kiCo.clear();
        brmap.seekg(kiStart + (s * 2), ios::beg);
        brloc = brmap.tellg();
        brass = brmap.get();
        ch_val = new char(stat);
        brmap.seekg(kiStart + (s * 2), ios::beg);
        brmap.write(ch_val, 1);
        delete ch_val;
        fin_rand_kiCo << std::hex << s_rand_kiCo2;
        fin_rand_kiCo >> stat;
        fin_rand_kiCo.clear();
        brmap.seekg(kiStart + (s * 2) + 1, ios::beg);
        brloc = brmap.tellg();
        brass = brmap.get();
        ch_val = new char(stat);
        brmap.seekg(kiStart + (s * 2) + 1, ios::beg);
        brmap.write(ch_val, 1);
        delete ch_val;
    }
    brBat << (aRF.getTool() + " '" + aGame.getWhole().string() + "' /SLUS_010.40" + " '" + brFile + "'") << std::endl;
}

void Ashley::chainCost(Reference_Files aRF, Add_Game& aGame, std::mt19937 aGen, string aDecision) {
    fstream chmap;

    streampos chloc;

    int chass;
    int stat;
    int extra;
    int start = 263772;
    int int_rand_chAb;
    int beg = 0;
    int ostat;

    char* ch_val;
    char rand_chAb[20];

    std::stringstream ss_rand_chAb;
    std::stringstream hs_rand_chAb;
    std::stringstream rand_chAb_fin;

    string chFile = aGame.getStringPath() + "\\ZENITH_QOL\\SLUS_010.40";
    string s_rand_chAb;
    string s_rand_chAb1;
    string s_rand_chAb2;
    string s1;
    string s2;
    string s3;
    string s4;

    std::ofstream chBat;

    chBat.open("chCmd.cmd", std::ios::trunc);
    chBat << ("cd " + aGame.getStringPath() + " \n");

    std::uniform_int_distribution<> dist;

    vector<int> chdic;
    
    if (aDecision == "L") {
        chdic = { 10, 27, 36, 47, 62, 82, 108, 141, 184, 241, 314, 409, 533, 693, 902, 1174, 1527, 1986, 2583, 3359, 4368, 5679 };
    }
    else if (aDecision == "H") {
        chdic = { 30, 81, 108, 142, 187, 247, 324, 424, 553, 723, 942, 1227, 1599, 2080, 2707, 3523, 4582, 5959, 7750, 10078, 13105, 17038 };
    }
    else {
        chdic = { 20, 54, 72, 95, 125, 165, 216, 283, 369, 482, 628, 818, 1066, 1387, 1805, 2349, 3055, 3973, 5167, 6719, 8737, 11359 };
    }

    chmap.open(chFile, ios::in | ios::out | ios::binary | ios::ate);
    for (int s = 0; s < 22; s++) {
        dist = std::uniform_int_distribution<>(beg, chdic.at(s));
        stat = dist(aGen);
        ostat = stat;
        if (stat > 255) {
            sprintf_s(rand_chAb, "%X", stat);
            ss_rand_chAb << rand_chAb;
            ss_rand_chAb >> s_rand_chAb;
            ss_rand_chAb.clear();
            hs_rand_chAb << std::hex << s_rand_chAb;
            hs_rand_chAb >> int_rand_chAb;
            hs_rand_chAb.clear();
            if (stat < 4096) {
                s1 = '0';
                s2 = s_rand_chAb.at(0);
                s3 = s_rand_chAb.at(1);
                s4 = s_rand_chAb.at(2);
            }
            else {
                s1 = s_rand_chAb.at(0);
                s2 = s_rand_chAb.at(1);
                s3 = s_rand_chAb.at(2);
                s4 = s_rand_chAb.at(3);
            }
            s_rand_chAb1 = s1 + s2;
            s_rand_chAb2 = s3 + s4;
            rand_chAb_fin << std::hex << s_rand_chAb1;
            rand_chAb_fin >> extra;
            rand_chAb_fin.clear();
            ch_val = new char(extra);
            chmap.seekp((start + (s * 2)) + 1, ios::beg);
            chmap.write(ch_val, 1);
            delete ch_val;
            rand_chAb_fin << std::hex << s_rand_chAb2;
            rand_chAb_fin >> stat;
            rand_chAb_fin.clear();
        }
        chmap.seekg(start + (s * 2), ios::beg);
        chloc = chmap.tellg();
        chass = chmap.get();
        ch_val = new char(stat);
        chmap.seekp(start + (s * 2), ios::beg);
        chmap.write(ch_val, 1);
        delete ch_val;
        beg = ostat + 1;
    }
    chBat << (aRF.getTool() + " '" + aGame.getWhole().string() + "' /SLUS_010.40" + " '" + chFile + "'") << std::endl;
}

void Ashley::abilityCost(Reference_Files aRF, Add_Game& aGame, std::mt19937 aGen) {
    fstream abmap;

    streampos abloc;

    int abass;
    int stat;
    int start = 247383;

    char* ch_val;

    string abFile = aGame.getStringPath() + "\\ZENITH_QOL\\SLUS_010.40";

    std::ofstream abBat;

    abBat.open("riCoCmd.cmd", std::ios::trunc);
    abBat << ("cd " + aGame.getStringPath() + " \n");

    std::uniform_int_distribution<> dist;

    abmap.open(abFile, ios::in | ios::out | ios::binary | ios::ate);
    for (int s = 0; s < 28; s++) {
        dist = std::uniform_int_distribution<>(1, 6);
        stat = dist(aGen);
        abmap.seekg(start, ios::beg);
        abloc = abmap.tellg();
        abass = abmap.get();
        ch_val = new char(stat);
        abmap.seekp(start, ios::beg);
        abmap.write(ch_val, 1);
        delete ch_val;
        if (s == 10 || s == 12) {
            start += 104;
        }
        else if (s == 13) {
            start += 156;
        }
        else {
            start += 52;
        }
    }
    abBat << (aRF.getTool() + " '" + aGame.getWhole().string() + "' /SLUS_010.40" + " '" + abFile + "'") << std::endl;
}

void Ashley::ultiSpells(Reference_Files aRF, Add_Game& aGame, std::mt19937 aGen) {
    vector<int> starts = { 251904, 252112, 252320, 252528, 252736, 252944, 253152 };
    vector<int> phy = { 134, 81, 99, 35, 12, 12, 12, 1, 8, 8, 8, 1, 2, 160, 0, 144, 0, 0, 0, 0, 58, 161, 3, 32, 0, 0, 0, 0, 29, 50, 53, 49, 36, 39, 50, 231, 182, 4, 231, 42, 40, 250, 6, 182, 4, 231, 0, 0, 0, 0, 0, 0 };
    vector<int> win = { 135, 82, 99, 35, 12, 12, 12, 1, 8, 8, 8, 1, 2, 160, 0, 144, 0, 0, 0, 0, 58, 161, 3, 64, 0, 0, 0, 0, 29, 43, 56, 49, 39, 40, 53, 37, 50, 47, 55, 231, 40, 250, 6, 182, 4, 231, 0, 0, 0, 0, 0, 0 };
    vector<int> fir = { 136, 83, 99, 35, 12, 12, 12, 1, 8, 8, 8, 1, 2, 160, 0, 144, 0, 0, 0, 0, 58, 161, 3, 96, 0, 0, 0, 0, 15, 44, 53, 40, 250, 6, 28, 55, 50, 53, 48, 231, 40, 250, 6, 182, 4, 231, 0, 0, 0, 0, 0, 0 };
    vector<int> ear = { 137, 84, 99, 35, 11, 5, 11, 2, 8, 6, 8, 2, 2, 160, 0, 144, 0, 0, 0, 0, 58, 161, 3, 128, 0, 0, 0, 0, 16, 53, 36, 57, 44, 55, 60, 231, 50, 53, 48, 231, 40, 250, 6, 182, 4, 231, 0, 0, 0, 0, 0, 0 };
    vector<int> wat = { 138, 85, 99, 35, 12, 12, 12, 1, 8, 8, 8, 1, 2, 160, 0, 144, 0, 0, 0, 0, 58, 161, 3, 160, 0, 0, 0, 0, 10, 38, 44, 39, 250, 6, 15, 47, 50, 58, 231, 231, 40, 250, 6, 182, 4, 231, 0, 0, 0, 0, 0, 0 };
    vector<int> lig = { 139, 86, 99, 65, 12, 12, 12, 1, 8, 8, 8, 1, 2, 160, 0, 176, 0, 0, 0, 0, 58, 161, 131, 192, 0, 0, 0, 0, 19, 56, 39, 42, 48, 40, 49, 55, 231, 58, 231, 231, 40, 250, 6, 182, 4, 231, 0, 0, 0, 0, 0, 0 };
    vector<int> dar = { 140, 87, 99, 65, 12, 12, 12, 1, 8, 8, 8, 1, 2, 160, 0, 176, 0, 0, 0, 0, 186, 162, 131, 224, 0, 0, 0, 0, 10, 51, 50, 38, 36, 47, 60, 51, 54, 40, 231, 231, 40, 250, 6, 182, 4, 231, 0, 0, 0, 0, 0, 0 };
    vector<vector<int>> spells = { phy, win, fir, ear, wat, lig, dar };

    
    fstream usmap;

    streampos usloc;

    int usass;
    int stat;
    int start;
    

    char* ch_val;

    string usFile = aGame.getStringPath() + "\\ZENITH_QOL\\SLUS_010.40";

    std::ofstream usBat;

    usBat.open("ulSpCmd.cmd", std::ios::trunc);
    usBat << ("cd " + aGame.getStringPath() + " \n");

    usmap.open(usFile, ios::in | ios::out | ios::binary | ios::ate);
    for (int i = 0; i < 7; i++) {
        start = starts[i];
        for (int p = 0; p < 52; p++) {
            stat = spells[i][p];
            usmap.seekg(start + p, ios::beg);
            usloc = usmap.tellg();
            usass = usmap.get();
            ch_val = new char(stat);
            usmap.seekp(start + p, ios::beg);
            usmap.write(ch_val, 1);
            delete ch_val;
        }   
    }
    usBat << (aRF.getTool() + " '" + aGame.getWhole().string() + "' /SLUS_010.40" + " '" + usFile + "'") << std::endl;
}

void Ashley::abiFrame(Reference_Files aRF, Add_Game& aGame, std::mt19937 aGen) {
    fstream afmap;

    streampos afloc;

    int afass;
    int stat;
    int point;


    char* ch_val;

    string afFile = aGame.getStringPath() + "\\MISC\\BATTLE.PRG";

    std::ofstream afBat;

    afBat.open("abFrCmd.cmd", std::ios::trunc);
    afBat << ("cd " + aGame.getStringPath() + " \n");

    std::uniform_int_distribution<> dist;

    afmap.open(afFile, ios::in | ios::out | ios::binary | ios::ate);
    point = 66352;
    dist = std::uniform_int_distribution<>(8, 30);
    stat = dist(aGen);
    afmap.seekg(point, ios::beg);
    afloc = afmap.tellg();
    afass = afmap.get();
    ch_val = new char(stat);
    afmap.seekp(point, ios::beg);
    afmap.write(ch_val, 1);
    delete ch_val;
    point = 66376;
    dist = std::uniform_int_distribution<>(8, 30);
    afmap.seekg(point, ios::beg);
    afloc = afmap.tellg();
    afass = afmap.get();
    ch_val = new char(stat);
    afmap.seekp(point, ios::beg);
    afmap.write(ch_val, 1);
    delete ch_val;
    afBat << (aRF.getTool() + " '" + aGame.getWhole().string() + "' /BATTLE/BATTLE.PRG" + " '" + afFile + "'") << std::endl;

}

void Ashley::earlyTeleport(Reference_Files aRF, Add_Game& aGame, int patchId) {
    std::ofstream telBat;
    telBat.open("eTelCmd.cmd", std::ios::trunc);
    telBat << ("cd " + aGame.getStringPath() + " \n");
    telBat << "copy \"" + aGame.getWhole().string() + "\" \"Backup Game.bin\" \n" << std::endl;
    if (patchId == 1) {
        telBat << ("Patches\\xdelta3-3.1.0-i686.exe -d -f -s \"Backup Game.bin\" Patches\\Early_Teleport.xdelta \"" + aGame.getWhole().string() + "\" \n") << std::endl;
    }
    else if (patchId == 3) {
        telBat << ("Patches\\xdelta3-3.1.0-i686.exe -d -f -s \"Backup Game.bin\" Patches\\Liz+TelEarly.xdelta \"" + aGame.getWhole().string() + "\" \n") << std::endl;
    }
    else if (patchId == 5) {
        telBat << ("Patches\\xdelta3-3.1.0-i686.exe -d -f -s \"Backup Game.bin\" Patches\\TelAny+TelEarly.xdelta \"" + aGame.getWhole().string() + "\" \n") << std::endl;
    }
    else {
        telBat << ("Patches\\xdelta3-3.1.0-i686.exe -d -f -s \"Backup Game.bin\" Patches\\All.xdelta \"" + aGame.getWhole().string() + "\" \n") << std::endl;
    }
    telBat.close();
}

void Ashley::teleportAnywhere(Reference_Files aRF, Add_Game& aGame, int patchId) {
    std::ofstream anyBat;
    anyBat.open("aTelCmd.cmd", std::ios::trunc);
    anyBat << ("cd " + aGame.getStringPath() + " \n");
    anyBat << "copy \"" + aGame.getWhole().string() + "\" \"Backup Game.bin\" \n" << std::endl;
    if (patchId == 2) {
        anyBat << ("Patches\\xdelta3-3.1.0-i686.exe -d -f -s \"Backup Game.bin\" Patches\\Teleport_Anywhere.xdelta \"" + aGame.getWhole().string() + "\" \n") << std::endl;
    }
    else if (patchId == 4) {
        anyBat << ("Patches\\xdelta3-3.1.0-i686.exe -d -f -s \"Backup Game.bin\" Patches\\Liz+TelAny.xdelta \"" + aGame.getWhole().string() + "\" \n") << std::endl;
    }
    else if (patchId == 5) {
        anyBat << ("Patches\\xdelta3-3.1.0-i686.exe -d -f -s \"Backup Game.bin\" Patches\\TelAny+TelEarly.xdelta \"" + aGame.getWhole().string() + "\" \n") << std::endl;
    }
    else {
        anyBat << ("Patches\\xdelta3-3.1.0-i686.exe -d -f -s \"Backup Game.bin\" Patches\\All.xdelta \"" + aGame.getWhole().string() + "\" \n") << std::endl;
    }
    anyBat.close();
}