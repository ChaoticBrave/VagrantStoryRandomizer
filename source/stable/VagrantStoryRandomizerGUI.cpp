// VagrantStoryRandomizerGUI.cpp : Defines the entry point for the application.
//
#pragma comment(linker,"\"/manifestdependency:type='win32' name='Microsoft.Windows.Common-Controls' version='6.0.0.0' processorArchitecture='*' publicKeyToken='6595b64144ccf1df' language='*'\"")
#pragma warning(disable : 4996)

#include <afxwin.h>
#include "framework.h"
#include "VagrantStoryRandomizerGUI.h"
#include <shobjidl.h> 
#include <string>
#include <winuser.h>
#include <stdio.h>
#include <vector>
#include <filesystem>
#include "Add_Game.h"
#include <iostream>
#include <list>
#include <fstream>
#include <stddef.h>
#include <commdlg.h>
#include "Enemies.h"
#include "Chests.h"
#include "Rooms.h"
#include "Ashley.h"
#include "Zenith.h"
#include "Music.h"
#include <chrono>
#include <commctrl.h>
#include <openssl/md5.h>
#include <wincrypt.h>
#include <algorithm>
#include <thread>

using namespace std;


#define OPENSSL_API_COMPAT 0x10100000L

#define MAX_LOADSTRING 100



// Global Variables:
HINSTANCE hInst;                                // current instance
WCHAR szTitle[MAX_LOADSTRING];                  // The title bar text
WCHAR szWindowClass[MAX_LOADSTRING];            // the main window class name
HWND openGame;
HWND gamePath;
HWND enemies;
HWND chests;
HWND rooms;
HWND maiden;
HWND openW;
HWND breakA;
HWND balBreak;
HWND drops;
HWND balance;
HWND keep;
HWND cheClass;
HWND cheAff;
HWND cheBEP;
HWND ashClass;
HWND ashAff;
HWND ashBEP;
HWND ashBase;
HWND consEqu;
HWND eneMod;
HWND eneStat;
HWND eneBaseEqu;
HWND eneEquClass;
HWND eneEquAff;
HWND eneEquBEP;
HWND eneEquApp;
HWND balEneStat;
HWND icyWolf;
HWND riskChe;
HWND riskAsh;
HWND ashley;
HWND balAshley;
HWND fandango;
HWND chainL;
HWND chainD;
HWND ulSpell;
HWND abFrame;
HWND quant;
HWND ashMisc;
HWND ashMiscQua;
HWND ashThres;
HWND brThres;
HWND chThres;
HWND zenTel;
HWND zenAnal;
HWND zenMan;
HWND zenDrop;
HWND zenBoss;
HWND zenQui;
HWND ashBuild;
HWND areaMusic;
HWND cutRes;
HWND telEar;
HWND telAny;
HWND bossMusic;
//HWND cusAsh;
HWND randomizeButton;
HWND revertButton;
HWND seedButton;
HWND cSeedButton;
HWND window;
HWND prog;
HWND progCont;
HWND getCon = GetConsoleWindow();
DWORD dwStyle = WS_SYSMENU | WS_CAPTION | WS_MINIMIZEBOX;
std::vector<HWND> butRos;
Add_Game ag = Add_Game();
int xCor = 640;
int yCor = 380;
int seedBoxID;
int vanBoxID;
int runEne;
int runChe;
int runRev;
int runRoo;
int runMaid;
int runOpen;
int runBreak;
int runAsh;
int runMisc;
int runZen;
int runMus;
int runETel;
int runATel;
int point;
int winWidth = 1110;
int winHeight = 540;
int odd;
int patchId;
unsigned int cusSeedI = NULL;
void placeButtons();
void setWin(HWND hWnd);
void makeButtons(HWND hWnd);
void toolTipMaker(HWND hWnd);
void ranBoxLock();
void relock();
void checkBoxLock();
void revertCode(HWND hWnd);
HWND CreateToolTip(HWND hParent, HWND hText, HINSTANCE hInst, PTSTR ptText);
HWND toolGen(char* text, HWND hWnd, HWND hText);
bool gamePathFound = false;
bool pa_enemies = false;
bool pa_models = false;
bool pa_stats = false;
bool pa_enebaseequ = false;
bool pa_eneclass = false;
bool pa_eneaff = false;
bool pa_eneApp = false;
bool pa_eneBEP = false;
bool pa_balstats = false;
bool pa_icy = false;
bool pa_riskC = false;
bool pa_riskA = false;
bool pa_chests = false;
bool pa_rooms = false;
bool pa_maid = false;
bool pa_open = false;
bool pa_break = false;
bool pa_balBreak = false;
bool pa_areaMus = false;
bool pa_cutRes = false;
bool pa_telEar = false;
bool pa_telAny = false;
bool pa_bossMus = false;
bool pa_drops = false;
bool pa_balance = false;
bool pa_keep = false;
bool pa_cheCla = false;
bool pa_cheAff = false;
bool pa_cheBEP = false;
bool pa_cons = false;
bool pa_ashley = false;
bool pa_balAshley = false;
bool pa_zenTel = false;
bool pa_zenAnal = false;
bool pa_zenMan = false;
bool pa_zenDrop = false;
bool pa_zenBoss = false;
bool pa_zenQui = false;
bool pa_ashMisc = false;
bool pa_ashMiscQua = false;
bool pa_fandango = false;
bool pa_quant = false;
bool pa_chainL = false;
bool pa_ulSpell = false;
bool pa_abFrame = false;
bool pa_chainD = false;
bool is_lizard = false;
bool is_eteleport = false;
bool is_ateleport = false;
//bool pa_cusAsh = false;
bool cusSeedU = false;
bool freshPick = false;
bool isVanilla = false;
string choiceD = "N";
string choiceE = "N";
string choiceM = "N";
string choiceSt = "N";
string choiceEBE = "N";
string choiceB = "N";
string choiceBe = "N";
string choiceK = "N";
string choiceC = "N";
string choiceChe = "N";
string choiceA = "N";
string choiceMM = "N";
string choiceO = "N";
string choiceBr = "N";
string choiceBalBr = "N";
string choiceAsh = "N";
string choiceBalAsh = "N";
string choiceFan = "N";
string choiceChainL = "N";
string choiceUlSpell = "N";
string choiceAbFrame = "N";
string choiceChainD = "N";
string choiceQuant = "N";
string choiceZenTel = "N";
string choiceZenAnal = "N";
string choiceZenMan = "N";
string choiceZenDrop = "N";
string choiceZenBoss = "N";
string choiceZenQui = "N";
string choiceAshMisc = "N";
string choiceAshMiscQua = "N";
string choiceAshThres = "N";
string choiceBrThres = "N";
string choiceChThres = "N";
string choiceAshBuild = "V";
string choiceAreaMus = "N";
string choiceCutRes = "N";
string choiceTelEar = "N";
string choiceTelAny = "N";
string choiceBossMus = "N";
string choiceIcy = "N";
string choiceRiskC = "N";
string choiceCheCla = "N";
string choiceCheAff = "N";
string choiceCheBEP = "N";
string choiceRiskA = "N";
string choiceEEC = "N";
string choiceEEA = "N";
string choiceEBEP = "N";
string choiceAppen = "N";
string choiceAshBase = "N"; 
string choiceAshCla = "N";
string choiceAshAff = "N"; 
string choiceAshBEP = "N"; 
string path;
//string choiceCusAsh;
string seedChoice;
string cusSeedS;
string strForPath;
string cur_map;
string cur_zone;
string m_file;
string z_file;
string choices;
string gameHash;
vector<string> ivm;
vector<string>::iterator ivmp;
vector<string>::iterator wmp;
vector<string>::iterator rmp;
vector<vector<string>> mlForEne;
vector<vector<string>>::iterator mlpForEne;
vector<string> ml;
vector<string> m;
vector<string> wm;
vector<string> rm;
list<string> ez;
list<string> pz;
list<string>::iterator ezp;
list<string>::iterator pzp;
vector<string>::iterator mlp;
vector<string>::iterator mp;
fstream game;
fstream seedFile;
Reference_Files rf = Reference_Files();
RECT rcWindow;
std::mt19937 gen;
std::mt19937 finGen;
std::ofstream vanBat;
std::ofstream revBat;
TOOLINFO paraInfo;
TCHAR enetext[256];
TCHAR chetext[256];
TCHAR progtext[256];
TCHAR ashtext[256];
TCHAR zentext[256];
TCHAR mustext[256];
TCHAR abitext[256];
double cur_dpi;
UINT_PTR IDC_MENUCOMMAND1;
UINT_PTR IDC_MENUCOMMAND2;
double opBuX;
double opBuY;
double ranBuY;
double enBuX;
double enBuY;
double entBuX;
double brArCoBuX;
double entBuY;
double cleBuX;
double eneBuY;
double cheBuY;
double rooBuY;
double droBuX;
double cheBuX;
double areaBuX;
double ashBuX;
double zenBuX;
double droBuY;
double thresBuY;
double baThresBuY;
double chThresBuY;
double ashBuiBuY;
double fanCoBuY;
double breakBuY;
double balBrBuY;
double chainDY;
double chainLY;
double modBuY;
double baseEneEquY;
double itStBuY;
double enStBuY;
double ashStBuY;
double balAshStBuY;
double balItQuaBuY;
double revBuX;
double zenQuiBuY;
double wolfBuY;
double balEneBuY;
double eneAppBuY;
double eneAffBuY;
double eneHeadX;
double cheHeadX;
double areaHeadX;
double ashHeadX;
double zenHeadX;
double musHeadX;
double abiHeadX;
double areaMusBuX;
double eneHeadY;
double chestHeadY;
double miscHeadY;
double progBaX;
double progBaY;
double mul;
streampos odd_loc;

char* ch_val;


// Forward declarations of functions included in this code module:
ATOM                MyRegisterClass(HINSTANCE hInstance);
BOOL                InitInstance(HINSTANCE, int);
LRESULT CALLBACK    WndProc(HWND, UINT, WPARAM, LPARAM);
INT_PTR CALLBACK    About(HWND, UINT, WPARAM, LPARAM);

string make_MD5(unsigned char* md, long size = MD5_DIGEST_LENGTH) {
    stringstream result;
    for (int i = 0; i < size; i++) {
        result << hex << setw(2) << setfill('0') << (int)md[i];
    }
    string fin = result.str();
    return fin;
}

string computeMD5FromFile(const string& filePath, HWND hWnd) {
    ifstream file(filePath, ios::in | ios::binary | ios::ate);

    if (!file.is_open()) {
        MessageBox(hWnd, L"Cannot load file", L"Error", MB_OK);
        return "null";
    }

    // Get file size
    long fileSize = file.tellg();

    // Allocate memory to hold the entire file
    char* memBlock = new char[fileSize];

    // Read the file into memory
    file.seekg(0, ios::beg);
    file.read(memBlock, fileSize);
    file.close();

    // Compute the MD5 hash of the file content
    unsigned char result[MD5_DIGEST_LENGTH];
    MD5((unsigned char*)memBlock, fileSize, result);

    cout << "MD5 of file '" << filePath << "' : ";
    string hash = make_MD5(result);

    // Clean up
    delete[] memBlock;

    return hash;
}

int APIENTRY wWinMain(_In_ HINSTANCE hInstance,
                     _In_opt_ HINSTANCE hPrevInstance,
                     _In_ LPWSTR    lpCmdLine,
                     _In_ int       nCmdShow)
{
    UNREFERENCED_PARAMETER(hPrevInstance);
    UNREFERENCED_PARAMETER(lpCmdLine);

    // TODO: Place code here.

    // Initialize global strings
    LoadStringW(hInstance, IDS_APP_TITLE, szTitle, MAX_LOADSTRING);
    LoadStringW(hInstance, IDC_VAGRANTSTORYRANDOMIZERGUI, szWindowClass, MAX_LOADSTRING);
    MyRegisterClass(hInstance);

    // Perform application initialization:
    if (!InitInstance (hInstance, nCmdShow))
    {
        return FALSE;
    }

    HACCEL hAccelTable = LoadAccelerators(hInstance, MAKEINTRESOURCE(IDC_VAGRANTSTORYRANDOMIZERGUI));

    MSG msg;

    // Main message loop:
    while (GetMessage(&msg, nullptr, 0, 0))
    {
        if (!TranslateAccelerator(msg.hwnd, hAccelTable, &msg))
        {
            TranslateMessage(&msg);
            DispatchMessage(&msg);
        }
    }

    return (int) msg.wParam;
}



//
//  FUNCTION: MyRegisterClass()
//
//  PURPOSE: Registers the window class.
//
ATOM MyRegisterClass(HINSTANCE hInstance)
{
    WNDCLASSEXW wcex;

    wcex.cbSize = sizeof(WNDCLASSEX);

    wcex.style          = CS_HREDRAW | CS_VREDRAW;
    wcex.lpfnWndProc    = WndProc;
    wcex.cbClsExtra     = 0;
    wcex.cbWndExtra     = 0;
    wcex.hInstance      = hInstance;
    wcex.hIcon          = LoadIcon(hInstance, MAKEINTRESOURCE(IDI_VAGRANTSTORYRANDOMIZERGUI));
    wcex.hCursor        = LoadCursor(nullptr, IDC_ARROW);
    wcex.hbrBackground  = (HBRUSH)(COLOR_WINDOW + 1);
    wcex.lpszMenuName   = MAKEINTRESOURCEW(IDC_VAGRANTSTORYRANDOMIZERGUI);
    wcex.lpszClassName  = szWindowClass;
    wcex.hIconSm        = LoadIcon(wcex.hInstance, MAKEINTRESOURCE(IDI_SMALL));

    return RegisterClassExW(&wcex);
}

//
//   FUNCTION: InitInstance(HINSTANCE, int)
//
//   PURPOSE: Saves instance handle and creates main window
//
//   COMMENTS:
//
//        In this function, we save the instance handle in a global variable and
//        create and display the main program window.
//
BOOL InitInstance(HINSTANCE hInstance, int nCmdShow)
{
   hInst = hInstance; // Store instance handle in our global variable

   //WS_OVERLAPPEDWINDOW


   HWND hWnd = CreateWindowW(szWindowClass, szTitle, dwStyle,
      CW_USEDEFAULT, 0, winWidth, winHeight, nullptr, nullptr, hInstance, nullptr);
   if (!hWnd)
   {
      return FALSE;
   }
   //StartCommonControls(ICC_TAB_CLASSES);
   ShowWindow(hWnd, nCmdShow);
   UpdateWindow(hWnd);
   cur_dpi = GetDpiForWindow(hWnd);

   if (cur_dpi > 96) {
       SetWindowPos(hWnd, 0, 0, 0, winWidth * (cur_dpi / 96), winHeight * (cur_dpi / 96), SWP_NOMOVE | SWP_NOZORDER | SWP_NOACTIVATE);
   }
   return TRUE;
}

//
//  FUNCTION: WndProc(HWND, UINT, WPARAM, LPARAM)
//
//  PURPOSE: Processes messages for the main window.
//
//  WM_COMMAND  - process the application menu
//  WM_PAINT    - Paint the main window
//  WM_DESTROY  - post a quit message and return
//
//
LRESULT CALLBACK WndProc(HWND hWnd, UINT message, WPARAM wParam, LPARAM lParam)
{
    switch (message)
    {
    case WM_CREATE:
    {
        makeButtons(hWnd);
        placeButtons();
        for (int i = 0; i < butRos.size(); i++) {
            SendMessage(butRos[i], WM_SETFONT, (LPARAM)GetStockObject(DEFAULT_GUI_FONT), NULL);
        }
        ranBoxLock();
        checkBoxLock();
        toolTipMaker(hWnd);
        break;
    }

    case WM_COMMAND:
        {
            int wmId = LOWORD(wParam);
            // Parse the menu selections:
            switch (wmId)
            {
            case IDM_OPEN:
            {
                OPENFILENAMEA opfi;
                ZeroMemory(&opfi, sizeof(opfi));
                opfi.lStructSize = sizeof(opfi);
                opfi.hwndOwner = hWnd;
                opfi.lpstrFilter = "Bin File (*.bin)\0*.bin\0";
                opfi.Flags = OFN_DONTADDTORECENT | OFN_ENABLESIZING | OFN_FILEMUSTEXIST | OFN_PATHMUSTEXIST;
                opfi.nMaxFile = MAX_PATH;
                char fisi[MAX_PATH];
                opfi.lpstrFile = fisi;
                opfi.lpstrFile[0] = '\0';
                opfi.nFilterIndex = 1;
                if (GetOpenFileNameA(&opfi)) {
                    path = opfi.lpstrFile;
                    if (ag.guiValidate(game, rf, path) == true) {
                        gamePathFound = true;
                        std::wstring wpath = std::wstring(path.begin(), path.end());
                        LPCWSTR lpath = wpath.c_str();
                        if (gamePathFound) {
                            SetWindowTextA(hWnd, "Getting hash value...");
                            gameHash = computeMD5FromFile(path, hWnd);
                            SetWindowTextA(hWnd, "Vagrant Story Randomizer");
                            const char * cHash = gameHash.c_str();
                            const char * vanHash = "8531bc73ea7cd33a4c8e97bdf139ba9c";
                            if (strcmp(cHash, vanHash) == 0) {
                                isVanilla = true;
                            }
                            else {
                                isVanilla = false;
                            }
                            checkBoxLock();
                            if (!isVanilla) {
                                EnableWindow(butRos[4], TRUE);
                                game.open(path, ios::in | ios::out | ios::binary | ios::ate);
                                game.seekg(3478738, ios::beg);
                                odd_loc = game.tellg();
                                odd = game.get();
                                if (odd == 164) {
                                    is_lizard = true;
                                    is_eteleport = false;
                                    is_ateleport = false;
                                }
                                else if (odd == 172) {
                                    is_lizard = false;
                                    is_eteleport = true;
                                    is_ateleport = false;
                                }
                                else if (odd == 44) {
                                    is_lizard = false;
                                    is_eteleport = false;
                                    is_ateleport = true;
                                }
                                else if (odd == 160) {
                                    is_lizard = true;
                                    is_eteleport = true;
                                    is_ateleport = false;
                                }
                                else if (odd == 32) {
                                    is_lizard = true;
                                    is_eteleport = false;
                                    is_ateleport = true;
                                }
                                else if (odd == 40) {
                                    is_lizard = false;
                                    is_eteleport = true;
                                    is_ateleport = true;
                                }
                                else if (odd == 32) {
                                    is_lizard = true;
                                    is_eteleport = false;
                                    is_ateleport = true;
                                }
                                else if (odd == 28) {
                                    is_lizard = true;
                                    is_eteleport = true;
                                    is_ateleport = true;
                                }
                                game.close();
                            }
                            else {
                                EnableWindow(butRos[4], FALSE);
                            }
                        }
                    }
                    else {
                        MessageBox(hWnd, L"The bin is not valid.", L"Error", MB_ICONERROR);
                    }
                }
            }
            break;
            case IDM_CHOOSE_PARA:
            {
                LRESULT eneticked = SendMessage(enemies, BM_GETCHECK, NULL, NULL);
                LRESULT droticked = SendMessage(drops, BM_GETCHECK, NULL, NULL);
                LRESULT blcticked = SendMessage(balance, BM_GETCHECK, NULL, NULL);
                LRESULT keeticked = SendMessage(keep, BM_GETCHECK, NULL, NULL);
                LRESULT cheClaticked = SendMessage(cheClass, BM_GETCHECK, NULL, NULL);
                LRESULT cheAffticked = SendMessage(cheAff, BM_GETCHECK, NULL, NULL);
                LRESULT cheBEPticked = SendMessage(cheBEP, BM_GETCHECK, NULL, NULL);
                LRESULT ashBaseticked = SendMessage(ashBase, BM_GETCHECK, NULL, NULL);
                LRESULT ashClaticked = SendMessage(ashClass, BM_GETCHECK, NULL, NULL);
                LRESULT ashAffticked = SendMessage(ashAff, BM_GETCHECK, NULL, NULL);
                LRESULT ashBEPticked = SendMessage(ashBEP, BM_GETCHECK, NULL, NULL);
                LRESULT consticked = SendMessage(consEqu, BM_GETCHECK, NULL, NULL);
                LRESULT modticked = SendMessage(eneMod, BM_GETCHECK, NULL, NULL);
                LRESULT statticked = SendMessage(eneStat, BM_GETCHECK, NULL, NULL);
                LRESULT eneBaseEquticked = SendMessage(eneBaseEqu, BM_GETCHECK, NULL, NULL);
                LRESULT eneClassticked = SendMessage(eneEquClass, BM_GETCHECK, NULL, NULL);
                LRESULT eneAffticked = SendMessage(eneEquAff, BM_GETCHECK, NULL, NULL);
                LRESULT eneBEPticked = SendMessage(eneEquBEP, BM_GETCHECK, NULL, NULL);
                LRESULT eneAppenticked = SendMessage(eneEquApp, BM_GETCHECK, NULL, NULL);
                LRESULT balstatticked = SendMessage(balEneStat, BM_GETCHECK, NULL, NULL);
                LRESULT icyticked = SendMessage(icyWolf, BM_GETCHECK, NULL, NULL);
                LRESULT riskCticked = SendMessage(riskChe, BM_GETCHECK, NULL, NULL);
                LRESULT riskAticked = SendMessage(riskAsh, BM_GETCHECK, NULL, NULL);
                LRESULT cheticked = SendMessage(chests, BM_GETCHECK, NULL, NULL);
                LRESULT rooticked = SendMessage(rooms, BM_GETCHECK, NULL, NULL);
                LRESULT maidticked = SendMessage(maiden, BM_GETCHECK, NULL, NULL);
                LRESULT openticked = SendMessage(openW, BM_GETCHECK, NULL, NULL);
                LRESULT brticked = SendMessage(breakA, BM_GETCHECK, NULL, NULL);
                LRESULT balBrticked = SendMessage(balBreak, BM_GETCHECK, NULL, NULL);
                LRESULT areaMusticked = SendMessage(areaMusic, BM_GETCHECK, NULL, NULL);
                LRESULT cutResticked = SendMessage(cutRes, BM_GETCHECK, NULL, NULL);
                LRESULT telAnyticked = SendMessage(telAny, BM_GETCHECK, NULL, NULL);
                LRESULT telEarticked = SendMessage(telEar, BM_GETCHECK, NULL, NULL);
                LRESULT bossMusticked = SendMessage(bossMusic, BM_GETCHECK, NULL, NULL);
                LRESULT ashticked = SendMessage(ashley, BM_GETCHECK, NULL, NULL);
                LRESULT balAshticked = SendMessage(balAshley, BM_GETCHECK, NULL, NULL);
                LRESULT fanTicked = SendMessage(fandango, BM_GETCHECK, NULL, NULL);
                LRESULT chainTicked = SendMessage(chainL, BM_GETCHECK, NULL, NULL);
                LRESULT ulSpellTicked = SendMessage(ulSpell, BM_GETCHECK, NULL, NULL);
                LRESULT abFrameTicked = SendMessage(abFrame, BM_GETCHECK, NULL, NULL);
                LRESULT chainDTicked = SendMessage(chainD, BM_GETCHECK, NULL, NULL);
                LRESULT quanTicked = SendMessage(quant, BM_GETCHECK, NULL, NULL);
                LRESULT zenTelTicked = SendMessage(zenTel, BM_GETCHECK, NULL, NULL);
                LRESULT zenAnalTicked = SendMessage(zenAnal, BM_GETCHECK, NULL, NULL);
                LRESULT zenManTicked = SendMessage(zenMan, BM_GETCHECK, NULL, NULL);
                LRESULT zenDropTicked = SendMessage(zenDrop, BM_GETCHECK, NULL, NULL);
                LRESULT zenBossTicked = SendMessage(zenBoss, BM_GETCHECK, NULL, NULL);
                LRESULT zenQuiTicked = SendMessage(zenQui, BM_GETCHECK, NULL, NULL);
                LRESULT ashMiscTicked = SendMessage(ashMisc, BM_GETCHECK, NULL, NULL);
                LRESULT ashMiscQuaTicked = SendMessage(ashMiscQua, BM_GETCHECK, NULL, NULL);
                //LRESULT cusTicked = SendMessage(cusAsh, BM_GETCHECK, NULL, NULL);

                if (eneticked == BST_CHECKED) {
                    pa_enemies = true;
                    choiceE = "Y";
                    EnableWindow(butRos[butRos.size() - 11], true);
                }
                else {
                    pa_enemies = false;
                    choiceE = "N";
                    EnableWindow(butRos[butRos.size() - 11], false);
                }
                if (icyticked == BST_CHECKED) {
                    pa_icy = true;
                    choiceIcy = "Y";
                }
                else {
                    pa_icy = false;
                    choiceIcy = "N";
                }
                if (riskCticked == BST_CHECKED) {
                    pa_riskC = true;
                    choiceRiskC = "Y";
                }
                else {
                    pa_riskC = false;
                    choiceRiskC = "N";
                }
                if (riskAticked == BST_CHECKED) {
                    pa_riskA = true;
                    choiceRiskA = "Y";
                }
                else {
                    pa_riskA = false;
                    choiceRiskA = "N";
                }
                if (modticked == BST_CHECKED) {
                    pa_models = true;
                    choiceM = "Y";
                }
                else {
                    pa_models = false;
                    choiceM = "N";
                }
                if (statticked == BST_CHECKED) {
                    pa_stats = true;
                    EnableWindow(butRos[butRos.size() - 1], true);
                    choiceSt = "Y";
                }
                else {
                    pa_stats = false;
                    choiceSt = "N";
                }
                if (eneBaseEquticked == BST_CHECKED) {
                    pa_enebaseequ = true;
                    EnableWindow(butRos[butRos.size() - 1], true);
                    choiceEBE = "Y";
                }
                else {
                    pa_enebaseequ = false;
                    choiceEBE = "N";
                }
                if (eneClassticked == BST_CHECKED) {
                    pa_eneclass = true;
                    EnableWindow(butRos[butRos.size() - 1], true);
                    choiceEEC = "Y";
                }
                else {
                    pa_eneclass = false;
                    choiceEEC = "N";
                }
                if (eneAffticked == BST_CHECKED) {
                    pa_eneaff = true;
                    EnableWindow(butRos[butRos.size() - 1], true);
                    choiceEEA = "Y";
                }
                else {
                    pa_eneaff = false;
                    choiceEEA = "N";
                }
                if (eneBEPticked == BST_CHECKED) {
                    pa_eneBEP = true;
                    EnableWindow(butRos[butRos.size() - 1], true);
                    choiceEBEP = "Y";
                }
                else {
                    pa_eneBEP = false;
                    choiceEBEP = "N";
                }
                if (eneAppenticked == BST_CHECKED) {
                    pa_eneApp = true;
                    EnableWindow(butRos[butRos.size() - 1], true);
                    choiceAppen = "Y";
                }
                else {
                    pa_eneApp = false;
                    choiceAppen = "N";
                }
                if (statticked != BST_CHECKED && eneBaseEquticked != BST_CHECKED && eneClassticked != BST_CHECKED && eneAffticked != BST_CHECKED && eneBEPticked != BST_CHECKED && eneAppenticked != BST_CHECKED) {
                    EnableWindow(butRos[butRos.size() - 1], false);
                }
                if (balstatticked == BST_CHECKED) {
                    pa_balstats = true;
                    choiceBe = "Y";
                }
                else {
                    pa_balstats = false;
                    choiceBe = "N";
                }
                if (cheticked == BST_CHECKED) {
                    pa_chests = true;
                    EnableWindow(butRos[butRos.size() - 7], true);
                    EnableWindow(butRos[butRos.size() - 3], true);
                    EnableWindow(butRos[butRos.size() - 2], true);
                    EnableWindow(butRos[butRos.size() - 14], true);
                    EnableWindow(butRos[butRos.size() - 15], true);
                    EnableWindow(butRos[butRos.size() - 16], true);
                    choiceChe = "Y";
                }
                else {
                    pa_chests = false;
                    EnableWindow(butRos[butRos.size() - 7], false);
                    EnableWindow(butRos[butRos.size() - 3], false);
                    EnableWindow(butRos[butRos.size() - 2], false);
                    EnableWindow(butRos[butRos.size() - 14], false);
                    EnableWindow(butRos[butRos.size() - 15], false);
                    EnableWindow(butRos[butRos.size() - 16], false);
                    choiceChe = "N";
                }
                if (rooticked == BST_CHECKED) {
                    pa_rooms = true;
                    choiceA = "Y";
                }
                else {
                    pa_rooms = false;
                    choiceA = "N";
                }
                if (maidticked == BST_CHECKED) {
                    pa_maid = true;
                    choiceMM = "Y";
                }
                else {
                    pa_maid = false;
                    choiceMM = "N";
                }
                if (openticked == BST_CHECKED) {
                    pa_open = true;
                    choiceO = "Y";
                }
                else {
                    pa_open = false;
                    choiceO = "N";
                }
                if (brticked == BST_CHECKED) {
                    pa_break = true;
                    choiceBr = "Y";
                    EnableWindow(butRos[butRos.size() - 10], true);
                    EnableWindow(butRos[butRos.size() - 17], true);
                }
                else {
                    pa_break = false;
                    choiceBr = "N";
                    EnableWindow(butRos[butRos.size() - 10], false);
                    EnableWindow(butRos[butRos.size() - 17], false);
                }
                if (balBrticked == BST_CHECKED) {
                    pa_balBreak = true;
                    choiceBalBr = "Y";
                }
                else {
                    pa_balBreak = false;
                    choiceBalBr = "N";
                }
                if (areaMusticked == BST_CHECKED) {
                    pa_areaMus = true;
                    choiceAreaMus = "Y";
                }
                else {
                    pa_areaMus = false;
                    choiceAreaMus = "N";
                }
                if (bossMusticked == BST_CHECKED) {
                    pa_bossMus = true;
                    choiceBossMus = "Y";
                }
                else {
                    pa_bossMus = false;
                    choiceBossMus = "N";
                }
                if (cutResticked == BST_CHECKED) {
                    pa_cutRes = true;
                    choiceCutRes = "Y";
                    if (pa_telEar == true && pa_telAny == true) {
                        patchId = 6;
                    }
                    else if (pa_telEar == true && pa_telAny == false) {
                        patchId = 3;
                    }
                    else if (pa_telEar == false && pa_telAny == true) {
                        patchId = 4;
                    }
                    else {
                        patchId = 0;
                    }
                }
                else {
                    pa_cutRes = false;
                    choiceCutRes = "N";
                    if (pa_telEar == true && pa_telAny == true) {
                        patchId = 5;
                    }
                    else if (pa_telEar == true && pa_telAny == false) {
                        patchId = 1;
                    }
                    else if (pa_telEar == false && pa_telAny == true) {
                        patchId = 2;
                    }
                }
                if (telEarticked == BST_CHECKED) {
                    pa_telEar = true;
                    choiceTelEar = "Y";
                    if (pa_cutRes == true && pa_telAny == true) {
                        patchId = 6;
                    }
                    else if (pa_cutRes == true && pa_telAny == false) {
                        patchId = 3;
                    }
                    else if (pa_cutRes == false && pa_telAny == true) {
                        patchId = 5;
                    }
                    else {
                        patchId = 1;
                    }
                }
                else {
                    pa_telEar = false;
                    choiceTelEar = "N";
                    if (pa_cutRes == true && pa_telAny == true) {
                        patchId = 4;
                    }
                    else if (pa_cutRes == true && pa_telAny == false) {
                        patchId = 0;
                    }
                    else if (pa_cutRes == false && pa_telAny == true) {
                        patchId = 2;
                    }
                }
                if (telAnyticked == BST_CHECKED) {
                    pa_telAny = true;
                    choiceTelAny = "Y";
                    if (pa_cutRes == true && pa_telEar == true) {
                        patchId = 6;
                    }
                    else if (pa_cutRes == true && pa_telEar == false) {
                        patchId = 4;
                    }
                    else if (pa_cutRes == false && pa_telEar == true) {
                        patchId = 5;
                    }
                    else {
                        patchId = 2;
                    }
                }
                else {
                    pa_telAny = false;
                    choiceTelAny = "N";
                    if (pa_cutRes == true && pa_telEar == true) {
                        patchId = 3;
                    }
                    else if (pa_cutRes == true && pa_telEar == false) {
                        patchId = 0;
                    }
                    else if (pa_cutRes == false && pa_telEar == true) {
                        patchId = 1;
                    }
                }
                if (ashticked == BST_CHECKED) {
                    pa_ashley = true;
                    choiceAsh = "Y";
                    EnableWindow(butRos[butRos.size() - 6], true);
                    EnableWindow(butRos[butRos.size() - 5], true);
                    EnableWindow(butRos[butRos.size() - 13], true);
                }
                else {
                    choiceAsh = "N";
                    EnableWindow(butRos[butRos.size() - 5], false);
                    EnableWindow(butRos[butRos.size() - 13], false);
                }
                if (ashMiscTicked == BST_CHECKED) {
                    pa_ashMisc = true;
                    choiceAshMisc = "Y";
                    EnableWindow(butRos[butRos.size() - 8], true);
                }
                else {
                    pa_ashMisc = false;
                    choiceAshMisc = "N";
                    EnableWindow(butRos[butRos.size() - 8], false);
                }
                if (ashMiscQuaTicked == BST_CHECKED && ashMiscTicked == BST_CHECKED) {
                    choiceAshMiscQua = "Y";
                }
                else {
                    choiceAshMiscQua = "N";
                }
                if (balAshticked == BST_CHECKED) {
                    pa_balAshley = true;
                    choiceBalAsh = "Y";
                    EnableWindow(butRos[butRos.size() - 9], true);
                }
                else {
                    pa_balAshley = false;
                    choiceBalAsh = "N";
                    EnableWindow(butRos[butRos.size() - 9], false);
                }
                if (zenTelTicked == BST_CHECKED) {
                    pa_zenTel = true;
                    choiceZenTel = "Y";
                }
                else {
                    pa_zenTel = false;
                    choiceZenTel = "N";
                }
                if (zenAnalTicked == BST_CHECKED) {
                    pa_zenAnal = true;
                    choiceZenAnal = "Y";
                }
                else {
                    pa_zenAnal = false;
                    choiceZenAnal = "N";
                }
                if (zenManTicked == BST_CHECKED) {
                    pa_zenMan = true;
                    choiceZenMan = "Y";
                }
                else {
                    pa_zenMan = false;
                    choiceZenMan = "N";
                }
                if (zenDropTicked == BST_CHECKED) {
                    pa_zenDrop = true;
                    choiceZenDrop = "Y";
                }
                else {
                    pa_zenDrop = false;
                    choiceZenDrop = "N";
                }
                if (zenBossTicked == BST_CHECKED) {
                    pa_zenBoss = true;
                    choiceZenBoss = "Y";
                }
                else {
                    pa_zenBoss = false;
                    choiceZenBoss = "N";
                }
                if (zenQuiTicked == BST_CHECKED) {
                    pa_zenQui = true;
                    choiceZenQui = "Y";
                }
                else {
                    pa_zenQui = false;
                    choiceZenQui = "N";
                }
                if (fanTicked == BST_CHECKED) {
                    pa_fandango = true;
                    choiceFan = "Y";
                }
                else {
                    pa_fandango = false;
                    choiceFan = "N";
                }
                if (chainTicked == BST_CHECKED) {
                    pa_chainL = true;
                    choiceChainL = "Y";
                    EnableWindow(butRos[butRos.size() - 18], true);
                }
                else {
                    pa_chainL = false;
                    choiceChainL = "N";
                    EnableWindow(butRos[butRos.size() - 18], false);
                }
                if (ulSpellTicked == BST_CHECKED) {
                    pa_ulSpell = true;
                    choiceUlSpell = "Y";
                }
                else {
                    pa_ulSpell = false;
                    choiceUlSpell = "N";
                }
                if (abFrameTicked == BST_CHECKED) {
                    pa_abFrame = true;
                    choiceAbFrame = "Y";
                }
                else {
                    pa_abFrame = false;
                    choiceAbFrame = "N";
                }
                if (chainDTicked == BST_CHECKED) {
                    pa_chainD = true;
                    choiceChainD = "Y";
                }
                else {
                    pa_chainD = false;
                    choiceChainD = "N";
                }
                //if (cusTicked == BST_CHECKED) {
                    //pa_cusAsh = true;
                    //choiceCusAsh = "Y";
                //}
                //else {
                    //pa_cusAsh = false;
                    //choiceCusAsh = "N";
                //}
                if (droticked == BST_CHECKED) {
                    pa_drops = true;
                    choiceD = "Y";
                }
                else {
                    pa_drops = false;
                    choiceD = "N";
                }
                if (quanTicked == BST_CHECKED) {
                    pa_quant = true;
                    choiceQuant = "Y";
                }
                else {
                    pa_quant = false;
                    choiceQuant = "N";
                }
                if (blcticked == BST_CHECKED && cheticked == BST_CHECKED) {
                    choiceB = "Y";
                }
                else {
                    choiceB = "N";
                }
                if (keeticked == BST_CHECKED && cheticked == BST_CHECKED) {
                    choiceK = "Y";
                    EnableWindow(butRos[butRos.size() - 4], true);
                    EnableWindow(butRos[butRos.size() - 12], true);
                }
                else {
                    choiceK = "N";
                    EnableWindow(butRos[butRos.size() - 4], false);
                    EnableWindow(butRos[butRos.size() - 12], false);
                }
                if (cheClaticked == BST_CHECKED && cheticked == BST_CHECKED) {
                    choiceCheCla = "Y";
                    EnableWindow(butRos[butRos.size() - 4], true);
                }
                else {
                    choiceCheCla = "N";
                }
                if (cheAffticked == BST_CHECKED && cheticked == BST_CHECKED) {
                    choiceCheAff = "Y";
                    EnableWindow(butRos[butRos.size() - 4], true);
                }
                else {
                    choiceCheAff = "N";
                }
                if (cheBEPticked == BST_CHECKED && cheticked == BST_CHECKED) {
                    choiceCheBEP = "Y";
                    EnableWindow(butRos[butRos.size() - 4], true);
                }
                else {
                    choiceCheBEP = "N";
                }
                if (keeticked != BST_CHECKED && cheClaticked != BST_CHECKED && cheAffticked != BST_CHECKED && cheBEPticked != BST_CHECKED) {
                    EnableWindow(butRos[butRos.size() - 4], false);
                }
                if (ashClaticked == BST_CHECKED) {
                    pa_ashley = true;
                    choiceAshCla = "Y";
                    EnableWindow(butRos[butRos.size() - 6], true);
                }
                else {
                    choiceAshCla = "N";
                }
                if (ashAffticked == BST_CHECKED) {
                    pa_ashley = true;
                    choiceAshAff = "Y";
                    EnableWindow(butRos[butRos.size() - 6], true);
                }
                else {
                    choiceAshAff = "N";
                }
                if (ashBEPticked == BST_CHECKED) {
                    pa_ashley = true;
                    choiceAshBEP = "Y";
                    EnableWindow(butRos[butRos.size() - 6], true);
                }
                else {
                    choiceAshBEP = "N";
                }
                if (ashticked != BST_CHECKED && ashClaticked != BST_CHECKED && ashAffticked != BST_CHECKED && ashBEPticked != BST_CHECKED) {
                    EnableWindow(butRos[butRos.size() - 6], false);
                    pa_ashley = false;
                }
                if (consticked == BST_CHECKED && cheticked == BST_CHECKED) {
                    choiceC = "Y";
                }
                else {
                    choiceC = "N";
                }
                ranBoxLock();
            }
            break;
            case IDM_RANDOMIZE:
            {
                bool changed = false;
                choices = "." + choiceChThres + choiceBrThres + choiceTelAny + choiceTelEar + choiceAbFrame + choiceUlSpell + choiceAshBEP + choiceAshAff + choiceAshCla + choiceCheBEP + choiceCheAff + choiceCheCla + choiceAppen + choiceEBEP + choiceEEA + choiceEEC + choiceEBE + choiceRiskA + choiceRiskC + choiceChainD + choiceChainL + choiceIcy + choiceBossMus + choiceCutRes + choiceAreaMus + choiceBalBr + choiceBr + choiceO + choiceMM + choiceAshBuild + choiceAshThres + choiceAshMiscQua + choiceAshMisc + choiceZenQui + choiceZenBoss + choiceZenDrop + choiceZenMan + choiceZenAnal + choiceZenTel + choiceQuant + choiceFan + choiceBalAsh + choiceAsh + choiceBe + choiceSt + choiceM + choiceE + choiceChe + choiceA + choiceD + choiceB + choiceK + choiceC;
                int count = 0;
                for (int i = 0; i < choices.length(); i++) {
                    if (choices[i] != 'N' && choices[i] != 'V') {
                        count++;
                    }
                }
                seedBoxID = MessageBox(hWnd, L"Would you like to save the seed used?", L"Save Seed?", MB_YESNO);
                switch (seedBoxID)
                {
                case IDYES:
                    seedChoice = "Y";
                    break;
                case IDNO:
                    seedChoice = "N";
                    break;
                }
                if (seedChoice == "Y") {
                    MessageBox(hWnd, L"Seed saved to 'seed.txt'.", L"Seed Saved", MB_OK);
                }
                if (!isVanilla) {
                    vanBoxID = MessageBox(hWnd, L"Would you like to revert your game to the vanilla version?", L"Use vanilla version?", MB_YESNO);
                    switch (vanBoxID)
                    {
                    case IDYES:
                        freshPick = true;
                        revertCode(hWnd);
                        break;
                    case IDNO:
                        break;
                    }
                }
                prog = CreateWindowExW(0, PROGRESS_CLASSW, (LPTSTR)NULL, WS_CHILD | WS_VISIBLE, xCor * entBuX, yCor * progBaY, 305 * mul, 25 * mul, hWnd, (HMENU)0, hInst, NULL);
                SendMessage(prog, PBM_SETRANGE, 0, MAKELPARAM(0, (count)));
                SendMessage(prog, PBM_SETSTEP, (WPARAM)1, 0);
                if (cusSeedU == true) {
                    ag.makeGenPlus(seedChoice, cusSeedI, choices);
                }
                else {
                    ag.makeGen(seedChoice, choices);
                }
                finGen = ag.getGen();
                if (pa_cutRes) {
                    changed = true;
                    Music mus_res = Music();
                    SetCursor(LoadCursor(NULL, IDC_WAIT));
                    SendMessage(prog, PBM_STEPIT, 0, 0);
                    if (patchId > 2) {
                        SendMessage(prog, PBM_STEPIT, 0, 0);
                        if (patchId == 3) {
                            is_eteleport = true;
                        }
                        else if (patchId == 4) {
                            is_ateleport = true;
                        }
                        else if (patchId == 6) {
                            SendMessage(prog, PBM_STEPIT, 0, 0);
                            is_eteleport = true;
                            is_ateleport = true;
                        }
                    }
                    remove("lizCmd.cmd");
                    remove("cutMuCmd.cmd");
                    SetWindowTextA(hWnd, "Restoring cut tracks...");
                    mus_res.musicRes(rf, ag, patchId);
                    runMus = system("cmd.exe start /min /c lizCmd.cmd");
                    runMus = system("cmd.exe start /min /c cutMuCmd.cmd");
                    remove("lizCmd.cmd");
                    remove("cutMuCmd.cmd");
                    SetWindowTextA(hWnd, "Cut music restored");
                    is_lizard = true;
                }
                if (pa_telEar && !pa_cutRes) {
                    changed = true;
                    SetCursor(LoadCursor(NULL, IDC_WAIT));
                    SendMessage(prog, PBM_STEPIT, 0, 0);
                    if (pa_telAny) {
                        SendMessage(prog, PBM_STEPIT, 0, 0);
                        is_ateleport = true;
                    }
                    remove("eTelCmd.cmd");
                    SetWindowTextA(hWnd, "Making Teleport Early...");
                    Ashley teleporter = Ashley();
                    teleporter.earlyTeleport(rf, ag, patchId);
                    runETel = system("cmd.exe start /min /c eTelCmd.cmd");
                    remove("eTelCmd.cmd");
                    SetWindowTextA(hWnd, "Ashley can Teleport right away!");
                    is_eteleport = true;
                }
                if (pa_telAny && (!pa_cutRes && !pa_telEar)) {
                    changed = true;
                    SetCursor(LoadCursor(NULL, IDC_WAIT));
                    SendMessage(prog, PBM_STEPIT, 0, 0);
                    remove("aTelCmd.cmd");
                    SetWindowTextA(hWnd, "Letting Ashley Teleport Anywhere...");
                    Ashley globetrotter = Ashley();
                    globetrotter.teleportAnywhere(rf, ag, patchId);
                    runATel = system("cmd.exe start /min /c aTelCmd.cmd");
                    remove("aTelCmd.cmd");
                    SetWindowTextA(hWnd, "Ashley can Teleport anywhere!");
                    is_ateleport = true;
                }
                if (pa_areaMus || pa_bossMus) {
                    changed = true;
                    Music mus_rando = Music();
                    SetCursor(LoadCursor(NULL, IDC_WAIT));
                    if (pa_areaMus) {
                        SendMessage(prog, PBM_STEPIT, 0, 0);
                        remove("arMuCmd.cmd");
                        SetWindowTextA(hWnd, "Randomizing area music...");
                        mus_rando.areaMusic(rf, ag, finGen);
                        runMus = system("cmd.exe start /min /c arMuCmd.cmd");
                        remove("arMuCmd.cmd");
                        SetWindowTextA(hWnd, "Area music randomized");
                    }
                    if (pa_bossMus) {
                        SendMessage(prog, PBM_STEPIT, 0, 0);
                        remove("boMuCmd.cmd");
                        SetWindowTextA(hWnd, "Randomizing boss music...");
                        mus_rando.bossMusic(rf, ag, finGen, path, is_lizard);
                        runMus = system("cmd.exe start /min /c boMuCmd.cmd");
                        remove("boMuCmd.cmd");
                        SetWindowTextA(hWnd, "Boss music randomized");
                    }
                }
                if (pa_zenTel || pa_zenAnal || pa_zenMan || pa_zenDrop || pa_zenBoss || pa_zenQui) {
                    changed = true;
                    Zenith zen_maker = Zenith();
                    SetCursor(LoadCursor(NULL, IDC_WAIT));
                    SetWindowTextA(hWnd, "Randomizing Zenith feature(s)...");
                    if (pa_zenDrop) {
                        SendMessage(prog, PBM_STEPIT, 0, 0);
                        remove("dropCmd.cmd");
                        zen_maker.newDrops(ag, rf);
                        runZen = system("cmd.exe start /min /c dropCmd.cmd");
                        remove("dropCmd.cmd");
                    }
                    if (pa_zenTel) {
                        SendMessage(prog, PBM_STEPIT, 0, 0);
                        remove("teleCmd.cmd");
                        zen_maker.freeTeleport(ag, rf);
                        runZen = system("cmd.exe start /min /c teleCmd.cmd");
                        remove("teleCmd.cmd");
                    }
                    if (pa_zenAnal) {
                        SendMessage(prog, PBM_STEPIT, 0, 0);
                        remove("analCmd.cmd");
                        zen_maker.perfectAnalyze(ag, rf);
                        runZen = system("cmd.exe start /min /c analCmd.cmd");
                        remove("analCmd.cmd");
                    }
                    if (pa_zenMan) {
                        SendMessage(prog, PBM_STEPIT, 0, 0);
                        remove("manaCmd.cmd");
                        zen_maker.friendlyManabreaker(ag, rf);
                        runZen = system("cmd.exe start /min /c manaCmd.cmd");
                        remove("manaCmd.cmd");
                    }
                    if (pa_zenBoss) {
                        SendMessage(prog, PBM_STEPIT, 0, 0);
                        remove("bossCmd.cmd");
                        zen_maker.bossDrops(ag, rf);
                        runZen = system("cmd.exe start /min /c bossCmd.cmd");
                        remove("bossCmd.cmd");
                    }
                    if (pa_zenQui) {
                        SendMessage(prog, PBM_STEPIT, 0, 0);
                        remove("quietCmd.cmd");
                        zen_maker.quietEnemies(ag, rf);
                        runZen = system("cmd.exe start /min /c quietCmd.cmd");
                        remove("quietCmd.cmd");
                    }
                    SetWindowTextA(hWnd, "Zenith feature(s) added");
                }
                if (pa_ashley) {
                    if (choiceBalAsh == "Y") {
                        SendMessage(prog, PBM_STEPIT, 0, 0);
                    }
                    if (choiceAsh == "Y") {
                        SendMessage(prog, PBM_STEPIT, 0, 0);
                    }
                    if (choiceFan == "Y") {
                        SendMessage(prog, PBM_STEPIT, 0, 0);
                    }
                    if (choiceAshThres != "N") {
                        SendMessage(prog, PBM_STEPIT, 0, 0);
                    }
                    if (choiceRiskA != "N") {
                        SendMessage(prog, PBM_STEPIT, 0, 0);
                    }
                    if (choiceAshCla != "N") {
                        SendMessage(prog, PBM_STEPIT, 0, 0);
                    }
                    if (choiceAshAff != "N") {
                        SendMessage(prog, PBM_STEPIT, 0, 0);
                    }
                    if (choiceAshBEP != "N") {
                        SendMessage(prog, PBM_STEPIT, 0, 0);
                    }
                    changed = true;
                    remove("ashCmd.cmd");
                    Ashley ash_maker = Ashley();
                    SetCursor(LoadCursor(NULL, IDC_WAIT));
                    SetWindowTextA(hWnd, "Randomizing Ashley...");
                    ash_maker.statIterate(rf, ag, finGen, choiceBalAsh, choiceFan, choiceAshThres, choiceRiskA, choiceAsh, choiceAshCla, choiceAshAff, choiceAshBEP);
                    runAsh = system("cmd.exe start /min /c ashCmd.cmd");
                    remove("ashCmd.cmd");
                    SetWindowTextA(hWnd, "Ashley Randomized");
                }
                if (pa_ulSpell) {
                    SendMessage(prog, PBM_STEPIT, 0, 0);
                    changed = true;
                    remove("ulSpCmd.cmd");
                    Ashley spell_set = Ashley();
                    SetCursor(LoadCursor(NULL, IDC_WAIT));
                    SetWindowTextA(hWnd, "Adding Ultimate Spells to Ashley...");
                    spell_set.ultiSpells(rf, ag, finGen);
                    runAsh = system("cmd.exe start /min /c ulSpCmd.cmd");
                    remove("ulSpCmd.cmd");
                    SetWindowTextA(hWnd, "Ultimate Spells Added to Ashley");
                }
                if (pa_abFrame) {
                    SendMessage(prog, PBM_STEPIT, 0, 0);
                    changed = true;
                    remove("abFrCmd.cmd");
                    Ashley ability_frames = Ashley();
                    SetCursor(LoadCursor(NULL, IDC_WAIT));
                    SetWindowTextA(hWnd, "Randomizing Ability Frames...");
                    ability_frames.abiFrame(rf, ag, finGen);
                    runAsh = system("cmd.exe start /min /c abFrCmd.cmd");
                    remove("abFrCmd.cmd");
                    SetWindowTextA(hWnd, "Ability Frames Randomized");
                }
                if (pa_chainL) {
                    SendMessage(prog, PBM_STEPIT, 0, 0);
                    changed = true;
                    if (choiceChThres != "N") {
                        SendMessage(prog, PBM_STEPIT, 0, 0);
                    }
                    remove("chCmd.cmd");
                    Ashley chain_learn = Ashley();
                    SetCursor(LoadCursor(NULL, IDC_WAIT));
                    SetWindowTextA(hWnd, "Randomizing Chain Ability Learning Costs...");
                    chain_learn.chainCost(rf, ag, finGen, choiceChThres);
                    runAsh = system("cmd.exe start /min /c chCmd.cmd");
                    remove("chCmd.cmd");
                    SetWindowTextA(hWnd, "Chain Ability Learning Costs Randomized");
                }
                if (pa_chainD) {
                    SendMessage(prog, PBM_STEPIT, 0, 0);
                    changed = true;
                    remove("riCoCmd.cmd");
                    Ashley chain_damage = Ashley();
                    SetCursor(LoadCursor(NULL, IDC_WAIT));
                    SetWindowTextA(hWnd, "Randomizing Chain Ability Damage Costs...");
                    chain_damage.abilityCost(rf, ag, finGen);
                    runAsh = system("cmd.exe start /min /c riCoCmd.cmd");
                    remove("riCoCmd.cmd");
                    SetWindowTextA(hWnd, "Chain Ability Damage Costs Randomized");
                }
                if (pa_ashMisc) {
                    SendMessage(prog, PBM_STEPIT, 0, 0);
                    if (choiceAshMiscQua == "Y") {
                        SendMessage(prog, PBM_STEPIT, 0, 0);
                    }
                    changed = true;
                    remove("miscCmd.cmd");
                    Ashley ash_scrambler = Ashley();
                    SetCursor(LoadCursor(NULL, IDC_WAIT));
                    SetWindowTextA(hWnd, "Randomizing Ashley's items...");
                    ash_scrambler.miscIterate(rf, ag, choiceAshMiscQua, finGen);
                    runMisc = system("cmd.exe start /min /c miscCmd.cmd");
                    remove("miscCmd.cmd");
                    SetWindowTextA(hWnd, "Ashley's items randomized");
                }
                if (pa_rooms) {
                    SendMessage(prog, PBM_STEPIT, 0, 0);
                    changed = true;
                    remove("rooCmd.cmd");
                    Rooms roo_ran = Rooms();
                    SetCursor(LoadCursor(NULL, IDC_WAIT));
                    SetWindowTextA(hWnd, "Randomizing rooms...");
                    roo_ran.roomIterate(rf, ag, finGen);
                    runRoo = system("cmd.exe start /min /c rooCmd.cmd");
                    remove("rooCmd.cmd");
                    SetWindowTextA(hWnd, "Rooms randomized");
                }
                if (pa_maid) {
                    SendMessage(prog, PBM_STEPIT, 0, 0);
                    changed = true;
                    remove("maidCmd.cmd");
                    Rooms mandy = Rooms();
                    SetCursor(LoadCursor(NULL, IDC_WAIT));
                    SetWindowTextA(hWnd, "Making Iron Maiden mandatory...");
                    mandy.mandyMaiden(rf, ag);
                    runMaid = system("cmd.exe start /min /c maidCmd.cmd");
                    remove("maidCmd.cmd");
                    SetWindowTextA(hWnd, "Iron Maiden is now mandatory");
                }
                if (pa_open) {
                    SendMessage(prog, PBM_STEPIT, 0, 0);
                    changed = true;
                    remove("worCmd.cmd");
                    Rooms allKeys = Rooms();
                    SetCursor(LoadCursor(NULL, IDC_WAIT));
                    SetWindowTextA(hWnd, "Making the game open world...");
                    allKeys.openWorld(rf, ag);
                    runOpen = system("cmd.exe start /min /c worCmd.cmd");
                    remove("worCmd.cmd");
                    SetWindowTextA(hWnd, "Vagrant Story is now open world!");
                }
                if (pa_break) {
                    SendMessage(prog, PBM_STEPIT, 0, 0);
                    if (choiceBalBr == "Y") {
                        SendMessage(prog, PBM_STEPIT, 0, 0);
                    }
                    if (choiceBrThres != "N") {
                        SendMessage(prog, PBM_STEPIT, 0, 0);
                    }
                    changed = true;
                    remove("breakCmd.cmd");
                    Ashley breakArtCosts = Ashley();
                    SetCursor(LoadCursor(NULL, IDC_WAIT));
                    SetWindowTextA(hWnd, "Randomizing Break Art costs...");
                    breakArtCosts.breakArts(rf, ag, choiceBalBr, finGen, choiceBrThres);
                    runBreak = system("cmd.exe start /min /c breakCmd.cmd");
                    remove("breakCmd.cmd");
                    SetWindowTextA(hWnd, "Break Art costs randomized");
                }
                if (pa_chests) {
                    SendMessage(prog, PBM_STEPIT, 0, 0);
                    if (choiceB == "Y") {
                        SendMessage(prog, PBM_STEPIT, 0, 0);
                    }
                    if (choiceK == "Y") {
                        SendMessage(prog, PBM_STEPIT, 0, 0);
                    }
                    if (choiceCheCla == "Y") {
                        SendMessage(prog, PBM_STEPIT, 0, 0);
                    }
                    if (choiceCheAff == "Y") {
                        SendMessage(prog, PBM_STEPIT, 0, 0);
                    }
                    if (choiceCheBEP == "Y") {
                        SendMessage(prog, PBM_STEPIT, 0, 0);
                    }
                    if (choiceC == "Y") {
                        SendMessage(prog, PBM_STEPIT, 0, 0);
                    }
                    if (choiceQuant == "Y") {
                        SendMessage(prog, PBM_STEPIT, 0, 0);
                    }
                    if (choiceRiskC == "Y") {
                        SendMessage(prog, PBM_STEPIT, 0, 0);
                    }
                    changed = true;
                    remove("cheCmd.cmd");
                    Chests che_ran = Chests();
                    SetCursor(LoadCursor(NULL, IDC_WAIT));
                    SetWindowTextA(hWnd, "Randomizing chests...");
                    che_ran.mapIterate(rf, ag, finGen, choiceB, choiceK, choiceC, choiceQuant, is_lizard, choiceRiskC, choiceCheCla, choiceCheAff, choiceCheBEP, is_ateleport);
                    runChe = system("cmd.exe start /min /c cheCmd.cmd");
                    remove("cheCmd.cmd");
                    SetWindowTextA(hWnd, "Chests randomized");
                }
                if (pa_enemies || pa_models || pa_stats || pa_drops || pa_icy || pa_enebaseequ || pa_eneclass || pa_eneaff || pa_eneBEP || pa_eneApp) {
                    if (choiceD == "Y") {
                        SendMessage(prog, PBM_STEPIT, 0, 0);
                    }
                    if (choiceM == "Y") {
                        SendMessage(prog, PBM_STEPIT, 0, 0);
                    }
                    if (choiceE == "Y") {
                        SendMessage(prog, PBM_STEPIT, 0, 0);
                    }
                    if (choiceSt == "Y") {
                        SendMessage(prog, PBM_STEPIT, 0, 0);
                    }
                    if (choiceBe == "Y") {
                        SendMessage(prog, PBM_STEPIT, 0, 0);
                    }
                    if (choiceIcy == "Y") {
                        SendMessage(prog, PBM_STEPIT, 0, 0);
                    }
                    if (choiceEBE == "Y") {
                        SendMessage(prog, PBM_STEPIT, 0, 0);
                    }
                    if (choiceEEC == "Y") {
                        SendMessage(prog, PBM_STEPIT, 0, 0);
                    }
                    if (choiceEEA == "Y") {
                        SendMessage(prog, PBM_STEPIT, 0, 0);
                    }
                    if (choiceEBEP == "Y") {
                        SendMessage(prog, PBM_STEPIT, 0, 0);
                    }
                    if (choiceAppen == "Y") {
                        SendMessage(prog, PBM_STEPIT, 0, 0);
                    }
                    changed = true;
                    remove("eneCmd.cmd");
                    Enemies ene_ran = Enemies();
                    SetCursor(LoadCursor(NULL, IDC_WAIT));
                    SetWindowTextA(hWnd, "Randomizing enemies...");
                    ene_ran.mapIterate(rf, ag, choiceD, finGen, choiceM, choiceE, choiceSt, choiceBe, is_lizard, choiceIcy, choiceAppen, choiceEBE, choiceEBEP, choiceEEC, choiceEEA, is_ateleport);
                    runEne = system("cmd.exe start /min /c eneCmd.cmd");
                    remove("eneCmd.cmd");
                    SetWindowTextA(hWnd, "Enemies randomized");
                }
                if (choiceAshBuild != "V") {
                    SendMessage(prog, PBM_STEPIT, 0, 0);
                    changed = true;
                    remove("buildCmd.cmd");
                    Ashley ash_scrambler = Ashley();
                    SetCursor(LoadCursor(NULL, IDC_WAIT));
                    SetWindowTextA(hWnd, "Randomizing Ashley's build...");
                    ash_scrambler.buildIterate(rf, ag, choiceAshBuild, finGen);
                    runMisc = system("cmd.exe start /min /c buildCmd.cmd");
                    remove("buildCmd.cmd");
                    SetWindowTextA(hWnd, "Ashley's build randomized");
                }
                if (changed == true) {
                    SendMessage(prog, PBM_STEPIT, 0, 0);
                    SetWindowTextA(hWnd, "Cleaning up");
                    vanBat.open("vanCmd.cmd", std::ios::trunc);
                    vanBat << ("xcopy /s /y \"" + ag.getStringPath() + "\\BACKUP\\MAPS\\\" \"" + ag.getStringPath() + "\\MAPS\\\"") << std::endl;
                    vanBat << ("xcopy /s /y \"" + ag.getStringPath() + "\\BACKUP\\ZONES\\\" \"" + ag.getStringPath() + "\\ZONES\\\"") << std::endl;
                    vanBat << ("xcopy /s /y \"" + ag.getStringPath() + "\\BACKUP\\ZENITH_QOL\\\" \"" + ag.getStringPath() + "\\ZENITH_QOL\\\"") << std::endl;
                    vanBat << ("xcopy /s /y \"" + ag.getStringPath() + "\\BACKUP\\MISC\\\" \"" + ag.getStringPath() + "\\MISC\\\"") << std::endl;
                    vanBat << ("xcopy /s /y \"" + ag.getStringPath() + "\\BACKUP\\PATCHED\\\" \"" + ag.getStringPath() + "\\MAPS\\PATCHED\\\"") << std::endl;
                    vanBat.close();
                    runRev = system("cmd.exe /c vanCmd.cmd");
                    remove("vanCmd.cmd");
                    SetWindowTextA(hWnd, "Vagrant Story Randomizer");
                    MessageBox(hWnd, L"Randomization completed!", L"Success", MB_OK);
                    DestroyWindow(prog);
                    isVanilla = false;
                    EnableWindow(butRos[4], TRUE);
                    relock();
                }
            }
            break;
            case IDM_REVERT:
            {
                revertCode(hWnd);
            }
            break;
            case IDM_GETSEED:
            {
                OPENFILENAMEA opse;
                ZeroMemory(&opse, sizeof(opse));
                streampos address;
                int lastPoint;
                int penPoint;
                int seedPoint;
                int rawSeedPoint;
                int dest;
                string num;
                opse.lStructSize = sizeof(opse);
                opse.hwndOwner = hWnd;
                opse.lpstrFilter = "Text File (*.txt)\0*.txt\0";
                opse.Flags = OFN_DONTADDTORECENT | OFN_ENABLESIZING | OFN_FILEMUSTEXIST | OFN_PATHMUSTEXIST;
                opse.nMaxFile = MAX_PATH;
                char sesi[MAX_PATH];
                opse.lpstrFile = sesi;
                opse.lpstrFile[0] = '\0';
                opse.nFilterIndex = 1;
                if (GetOpenFileNameA(&opse)) {
                    string seedPath = opse.lpstrFile;
                    seedFile.open(seedPath, ios::in | ios::out | ios::binary | ios::ate);
                    dest = seedFile.tellg();
                    seedFile.seekg(-1, ios::end);
                    address = seedFile.tellg();
                    lastPoint = seedFile.get();
                    seedFile.seekg(-2, ios::end);
                    address = seedFile.tellg();
                    penPoint = seedFile.get();
                    if ((penPoint == 13 && lastPoint == 10) == true) {
                        cusSeedI = NULL;
                        cusSeedS = "";
                        for (int p = 0; p < dest - 1; p++) {
                            seedFile.seekg(p, sizeof(opse) - sizeof(opse));
                            address = seedFile.tellg();
                            rawSeedPoint = seedFile.get();
                            if (rawSeedPoint >= 48 && rawSeedPoint <= 57) {
                                seedPoint = rawSeedPoint - 48;
                                num = std::to_string(seedPoint);
                                cusSeedS = cusSeedS + num;
                            }
                        }
                        if (cusSeedS != "") {
                            istringstream iss(cusSeedS);
                            iss >> cusSeedI;
                            seedFile.seekg(-55, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point != 78) {
                                if (point == 76) {
                                    choiceChThres = "L";
                                    SetWindowText(chThres, L"Low");
                                }
                                else if (point == 72) {
                                    choiceChThres = "H";
                                    SetWindowText(chThres, L"High");
                                }
                                LRESULT tickchab = SendMessage(chainL, BM_SETCHECK, BST_CHECKED, 0);
                                pa_chainL = true;
                                choiceChainL = "Y";
                            }
                            else {
                                choiceChThres = "N";
                                SetWindowText(chThres, L"Default");
                            }
                            seedFile.seekg(-54, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point != 78) {
                                if (point == 76) {
                                    choiceBrThres = "L";
                                    SetWindowText(brThres, L"10 - 30");
                                }
                                else if (point == 77) {
                                    choiceBrThres = "M";
                                    SetWindowText(brThres, L"10 - 485");
                                }
                                else if (point == 72) {
                                    choiceBrThres = "H";
                                    SetWindowText(brThres, L"340 - 485");
                                }
                                LRESULT tickbrart = SendMessage(breakA, BM_SETCHECK, BST_CHECKED, 0);
                                pa_break = true;
                                choiceBr = "Y";
                            }
                            else {
                                choiceBrThres = "N";
                                SetWindowText(brThres, L"Default");
                            }
                            seedFile.seekg(-53, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickateleport = SendMessage(telAny, BM_SETCHECK, BST_CHECKED, 0);
                                pa_telAny = true;
                                choiceTelAny = "Y";
                            }
                            else {
                                pa_telAny = true;
                                choiceTelAny = "Y";
                            }
                            seedFile.seekg(-52, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT ticketeleport = SendMessage(telEar, BM_SETCHECK, BST_CHECKED, 0);
                                pa_telEar = true;
                                choiceTelEar = "Y";
                            }
                            else {
                                pa_telEar = true;
                                choiceTelEar = "Y";
                            }
                            seedFile.seekg(-51, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickabframe = SendMessage(abFrame, BM_SETCHECK, BST_CHECKED, 0);
                                pa_abFrame = true;
                                choiceAbFrame = "Y";
                            }
                            else {
                                pa_abFrame = false;
                                choiceAbFrame = "N";
                            }
                            seedFile.seekg(-50, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickulspell = SendMessage(ulSpell, BM_SETCHECK, BST_CHECKED, 0);
                                pa_ulSpell = true;
                                choiceUlSpell = "Y";
                            }
                            else {
                                pa_ulSpell = false;
                                choiceUlSpell = "N";
                            }
                            seedFile.seekg(-49, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickeashBEP = SendMessage(ashBEP, BM_SETCHECK, BST_CHECKED, 0);
                                pa_ashley = true;
                                choiceAshBEP = "Y";
                                EnableWindow(butRos[butRos.size() - 6], true);
                            }
                            else {
                                pa_ashley = false;
                                choiceAshBEP = "N";
                            }
                            seedFile.seekg(-48, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickeashAff = SendMessage(ashAff, BM_SETCHECK, BST_CHECKED, 0);
                                pa_ashley = true;
                                choiceAshAff = "Y";
                                EnableWindow(butRos[butRos.size() - 6], true);
                            }
                            else {
                                pa_ashley = false;
                                choiceAshAff = "N";
                            }
                            seedFile.seekg(-47, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickeashCla = SendMessage(ashClass, BM_SETCHECK, BST_CHECKED, 0);
                                pa_ashley = true;
                                choiceAshCla = "Y";
                                EnableWindow(butRos[butRos.size() - 6], true);
                            }
                            else {
                                pa_ashley = false;
                                choiceAshCla = "N";
                            }
                            seedFile.seekg(-46, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickcheBEP = SendMessage(cheBEP, BM_SETCHECK, BST_CHECKED, 0);
                                LRESULT tickche = SendMessage(chests, BM_SETCHECK, BST_CHECKED, 0);
                                EnableWindow(butRos[butRos.size() - 7], true);
                                EnableWindow(butRos[butRos.size() - 4], true);
                                EnableWindow(butRos[butRos.size() - 3], true);
                                EnableWindow(butRos[butRos.size() - 2], true);
                                EnableWindow(butRos[butRos.size() - 14], true);
                                EnableWindow(butRos[butRos.size() - 15], true);
                                EnableWindow(butRos[butRos.size() - 16], true);
                                choiceChe = "Y";
                                choiceCheBEP = "Y";
                            }
                            else {
                                choiceCheBEP = "N";
                            }
                            seedFile.seekg(-45, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickcheAff = SendMessage(cheAff, BM_SETCHECK, BST_CHECKED, 0);
                                LRESULT tickche = SendMessage(chests, BM_SETCHECK, BST_CHECKED, 0);
                                EnableWindow(butRos[butRos.size() - 7], true);
                                EnableWindow(butRos[butRos.size() - 4], true);
                                EnableWindow(butRos[butRos.size() - 3], true);
                                EnableWindow(butRos[butRos.size() - 2], true);
                                EnableWindow(butRos[butRos.size() - 14], true);
                                EnableWindow(butRos[butRos.size() - 15], true);
                                EnableWindow(butRos[butRos.size() - 16], true);
                                choiceChe = "Y";
                                choiceCheAff = "Y";
                            }
                            else {
                                choiceCheAff = "N";
                            }
                            seedFile.seekg(-44, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickcheCla = SendMessage(cheClass, BM_SETCHECK, BST_CHECKED, 0);
                                LRESULT tickche = SendMessage(chests, BM_SETCHECK, BST_CHECKED, 0);
                                EnableWindow(butRos[butRos.size() - 7], true);
                                EnableWindow(butRos[butRos.size() - 4], true);
                                EnableWindow(butRos[butRos.size() - 3], true);
                                EnableWindow(butRos[butRos.size() - 2], true);
                                EnableWindow(butRos[butRos.size() - 14], true);
                                EnableWindow(butRos[butRos.size() - 15], true);
                                EnableWindow(butRos[butRos.size() - 16], true);
                                choiceChe = "Y";
                                choiceCheCla = "Y";
                            }
                            else {
                                choiceCheCla = "N";
                            }
                            seedFile.seekg(-43, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickeneApp = SendMessage(eneEquApp, BM_SETCHECK, BST_CHECKED, 0);
                                EnableWindow(butRos[butRos.size() - 1], true);
                                pa_eneApp = true;
                                choiceAppen = "Y";
                            }
                            else {
                                pa_eneApp = false;
                                choiceAppen = "N";
                            }
                            seedFile.seekg(-42, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickeneBEP = SendMessage(eneEquBEP, BM_SETCHECK, BST_CHECKED, 0);
                                EnableWindow(butRos[butRos.size() - 1], true);
                                pa_eneBEP = true;
                                choiceEBEP = "Y";
                            }
                            else {
                                pa_eneBEP = false;
                                choiceEBEP = "N";
                            }
                            seedFile.seekg(-41, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickeneaff = SendMessage(eneEquAff, BM_SETCHECK, BST_CHECKED, 0);
                                EnableWindow(butRos[butRos.size() - 1], true);
                                pa_eneaff = true;
                                choiceEEA = "Y";
                            }
                            else {
                                pa_eneaff = false;
                                choiceEEA = "N";
                            }
                            seedFile.seekg(-40, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickeneclass = SendMessage(eneEquClass, BM_SETCHECK, BST_CHECKED, 0);
                                EnableWindow(butRos[butRos.size() - 1], true);
                                pa_eneclass = true;
                                choiceEEC = "Y";
                            }
                            else {
                                pa_eneclass = false;
                                choiceEEC = "N";
                            }
                            seedFile.seekg(-39, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickenebaseequ = SendMessage(eneBaseEqu, BM_SETCHECK, BST_CHECKED, 0);
                                EnableWindow(butRos[butRos.size() - 1], true);
                                pa_enebaseequ = true;
                                choiceEBE = "Y";
                            }
                            else {
                                pa_enebaseequ = false;
                                choiceEBE = "N";
                            }
                            seedFile.seekg(-38, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickRiskA = SendMessage(riskAsh, BM_SETCHECK, BST_CHECKED, 0);
                                pa_riskA = true;
                                choiceRiskA = "Y";
                                LRESULT tickeash = SendMessage(ashley, BM_SETCHECK, BST_CHECKED, 0);
                                pa_ashley = true;
                                choiceAsh = "Y";
                            }
                            else {
                                pa_riskA = false;
                                choiceRiskA = "N";
                            }
                            seedFile.seekg(-37, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickRiskC = SendMessage(riskChe, BM_SETCHECK, BST_CHECKED, 0);
                                pa_riskC = true;
                                choiceRiskC = "Y";
                                LRESULT tickche = SendMessage(chests, BM_SETCHECK, BST_CHECKED, 0);
                                pa_chests = true;
                                choiceChe = "Y";
                            }
                            else {
                                pa_riskC = false;
                                choiceRiskC = "N";
                            }
                            seedFile.seekg(-36, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickchainD = SendMessage(chainD, BM_SETCHECK, BST_CHECKED, 0);
                                pa_chainD = true;
                                choiceChainD = "Y";
                            }
                            else {
                                pa_chainD = false;
                                choiceChainD = "N";
                            }
                            seedFile.seekg(-35, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickchainL = SendMessage(chainL, BM_SETCHECK, BST_CHECKED, 0);
                                pa_chainL = true;
                                choiceChainL = "Y";
                                EnableWindow(butRos[butRos.size() - 18], true);
                            }
                            else {
                                pa_chainL = false;
                                choiceChainL = "N";
                                EnableWindow(butRos[butRos.size() - 18], false);
                            }
                            seedFile.seekg(-34, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickIcyWolf = SendMessage(icyWolf, BM_SETCHECK, BST_CHECKED, 0);
                                pa_icy = true;
                                choiceIcy = "Y";
                                LRESULT tickene = SendMessage(enemies, BM_SETCHECK, BST_CHECKED, 0);
                                pa_enemies = true;
                                choiceE = "Y";
                            }
                            else {
                                pa_icy = false;
                                choiceIcy = "N";
                            }
                            seedFile.seekg(-33, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickbossmus = SendMessage(bossMusic, BM_SETCHECK, BST_CHECKED, 0);
                                pa_bossMus = true;
                                choiceBossMus = "Y";
                            }
                            else {
                                pa_bossMus = false;
                                choiceBossMus = "N";
                            }
                            seedFile.seekg(-32, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickcutres = SendMessage(cutRes, BM_SETCHECK, BST_CHECKED, 0);
                                pa_cutRes = true;
                                choiceCutRes = "Y";
                            }
                            else {
                                pa_cutRes = false;
                                choiceCutRes = "N";
                            }
                            seedFile.seekg(-31, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickareamusic = SendMessage(areaMusic, BM_SETCHECK, BST_CHECKED, 0);
                                pa_areaMus = true;
                                choiceAreaMus = "Y";
                            }
                            else {
                                pa_areaMus = false;
                                choiceAreaMus = "N";
                            }
                            seedFile.seekg(-30, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickbalbreak = SendMessage(balBreak, BM_SETCHECK, BST_CHECKED, 0);
                                LRESULT tickbreak = SendMessage(breakA, BM_SETCHECK, BST_CHECKED, 0);
                                pa_balBreak = true;
                                choiceBalBr = "Y";
                                pa_break = true;
                                choiceBr = "Y";
                            }
                            else {
                                pa_balBreak = false;
                                choiceBalBr = "N";
                            }
                            seedFile.seekg(-29, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickbreak = SendMessage(breakA, BM_SETCHECK, BST_CHECKED, 0);
                                pa_break = true;
                                choiceBr = "Y";
                                EnableWindow(butRos[butRos.size() - 10], true);
                                EnableWindow(butRos[butRos.size() - 17], true);
                            }
                            else {
                                pa_break = false;
                                choiceBr = "N";
                                EnableWindow(butRos[butRos.size() - 10], false);
                                EnableWindow(butRos[butRos.size() - 17], false);
                            }
                            seedFile.seekg(-28, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickopen = SendMessage(openW, BM_SETCHECK, BST_CHECKED, 0);
                                pa_open = true;
                                choiceO = "Y";
                            }
                            else {
                                pa_open = false;
                                choiceO = "N";
                            }
                            seedFile.seekg(-27, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickmaid = SendMessage(maiden, BM_SETCHECK, BST_CHECKED, 0);
                                pa_maid = true;
                                choiceMM = "Y";
                            }
                            else {
                                pa_maid = false;
                                choiceMM = "N";
                            }
                            seedFile.seekg(-26, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point != 78) {
                                if (point == 82) {
                                    choiceAshBuild = "R";
                                    SetWindowText(ashBuild, L"Random");
                                }
                                else if (point == 65) {
                                    choiceAshBuild = "A";
                                    SetWindowText(ashBuild, L"Dagger");
                                }
                                else if (point == 66) {
                                    choiceAshBuild = "B";
                                    SetWindowText(ashBuild, L"Great Sword");
                                }
                                else if (point == 67) {
                                    choiceAshBuild = "C";
                                    SetWindowText(ashBuild, L"Axe");
                                }
                                else if (point == 68) {
                                    choiceAshBuild = "D";
                                    SetWindowText(ashBuild, L"Mace");
                                }
                                else if (point == 69) {
                                    choiceAshBuild = "E";
                                    SetWindowText(ashBuild, L"Great Axe");
                                }
                                else if (point == 70) {
                                    choiceAshBuild = "F";
                                    SetWindowText(ashBuild, L"Great Mace");
                                }
                                else if (point == 71) {
                                    choiceAshBuild = "G";
                                    SetWindowText(ashBuild, L"Polearm");
                                }
                                else if (point == 72) {
                                    choiceAshBuild = "H";
                                    SetWindowText(ashBuild, L"Staff");
                                }
                                else if (point == 73) {
                                    choiceAshBuild = "I";
                                    SetWindowText(ashBuild, L"Crossbow");
                                }
                            }
                            else {
                                choiceAshBuild = "V";
                                SetWindowText(ashBuild, L"Default");
                            }
                            seedFile.seekg(-25, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point != 78) {
                                if (point == 76) {
                                    choiceAshThres = "L";
                                    SetWindowText(ashThres, L"75 - 125");
                                }
                                else if (point == 77) {
                                    choiceAshThres = "M";
                                    SetWindowText(ashThres, L"50 - 150");
                                }
                                else if (point == 72) {
                                    choiceAshThres = "H";
                                    SetWindowText(ashThres, L"25 - 175");
                                }
                                LRESULT tickebalash = SendMessage(balAshley, BM_SETCHECK, BST_CHECKED, 0);
                                LRESULT tickeash = SendMessage(ashley, BM_SETCHECK, BST_CHECKED, 0);
                                pa_balAshley = true;
                                choiceBalAsh = "Y";
                                pa_ashley = true;
                                choiceAsh = "Y";
                            }
                            else {
                                choiceAshThres = "N";
                                SetWindowText(ashThres, L"None");
                            }
                            seedFile.seekg(-24, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickMisc = SendMessage(ashMisc, BM_SETCHECK, BST_CHECKED, 0);
                                LRESULT tickMiscQua = SendMessage(ashMiscQua, BM_SETCHECK, BST_CHECKED, 0);
                                pa_ashMisc = true;
                                choiceAshMisc = "Y";
                                pa_ashMiscQua = true;
                                choiceAshMiscQua = "Y";
                            }
                            else {
                                pa_ashMiscQua = false;
                                choiceAshMiscQua = "N";
                            }
                            seedFile.seekg(-23, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickMisc = SendMessage(ashMisc, BM_SETCHECK, BST_CHECKED, 0);
                                pa_ashMisc = true;
                                choiceAshMisc = "Y";
                                EnableWindow(butRos[butRos.size() - 8], true);
                            }
                            else {
                                pa_ashMisc = false;
                                choiceAshMisc = "N";
                                EnableWindow(butRos[butRos.size() - 8], false);
                            }
                            seedFile.seekg(-22, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickBoss = SendMessage(zenQui, BM_SETCHECK, BST_CHECKED, 0);
                                pa_zenQui = true;
                                choiceZenQui = "Y";
                            }
                            else {
                                pa_zenQui = false;
                                choiceZenQui = "N";
                            }
                            seedFile.seekg(-21, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickBoss = SendMessage(zenBoss, BM_SETCHECK, BST_CHECKED, 0);
                                pa_zenBoss = true;
                                choiceZenBoss = "Y";
                            }
                            else {
                                pa_zenBoss = false;
                                choiceZenBoss = "N";
                            }
                            seedFile.seekg(-20, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickDrop = SendMessage(zenDrop, BM_SETCHECK, BST_CHECKED, 0);
                                pa_zenDrop = true;
                                choiceZenDrop = "Y";
                            }
                            else {
                                pa_zenDrop = false;
                                choiceZenDrop = "N";
                            }
                            seedFile.seekg(-19, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickman = SendMessage(zenMan, BM_SETCHECK, BST_CHECKED, 0);
                                pa_zenMan = true;
                                choiceZenMan = "Y";
                            }
                            else {
                                pa_zenMan = false;
                                choiceZenMan = "N";
                            }
                            seedFile.seekg(-18, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickanal = SendMessage(zenAnal, BM_SETCHECK, BST_CHECKED, 0);
                                pa_zenAnal = true;
                                choiceZenAnal = "Y";
                            }
                            else {
                                pa_zenAnal = false;
                                choiceZenAnal = "N";
                            }
                            seedFile.seekg(-17, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT ticktel = SendMessage(zenTel, BM_SETCHECK, BST_CHECKED, 0);
                                pa_zenTel = true;
                                choiceZenTel = "Y";
                            }
                            else {
                                pa_zenTel = false;
                                choiceZenTel = "N";
                            }
                            seedFile.seekg(-16, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickquant = SendMessage(quant, BM_SETCHECK, BST_CHECKED, 0);
                                LRESULT tickche = SendMessage(chests, BM_SETCHECK, BST_CHECKED, 0);
                                pa_chests = true;
                                choiceChe = "Y";
                                pa_quant = true;
                                choiceQuant = "Y";
                            }
                            else {
                                pa_quant = false;
                                choiceQuant = "N";
                            }
                            seedFile.seekg(-15, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickefandango = SendMessage(fandango, BM_SETCHECK, BST_CHECKED, 0);
                                LRESULT tickeash = SendMessage(ashley, BM_SETCHECK, BST_CHECKED, 0);
                                pa_fandango = true;
                                choiceFan = "Y";
                                pa_ashley = true;
                                choiceAsh = "Y";
                            }
                            else {
                                pa_fandango = false;
                                choiceFan = "N";
                            }
                            seedFile.seekg(-14, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickebalash = SendMessage(balAshley, BM_SETCHECK, BST_CHECKED, 0);
                                LRESULT tickeash = SendMessage(ashley, BM_SETCHECK, BST_CHECKED, 0);
                                pa_balAshley = true;
                                choiceBalAsh = "Y";
                                EnableWindow(butRos[butRos.size() - 9], true);
                            }
                            else {
                                pa_balAshley = false;
                                choiceBalAsh = "N";
                                EnableWindow(butRos[butRos.size() - 9], false);
                            }
                            seedFile.seekg(-13, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickeash = SendMessage(ashley, BM_SETCHECK, BST_CHECKED, 0);
                                pa_ashley = true;
                                choiceAsh = "Y";
                                EnableWindow(butRos[butRos.size() - 6], true);
                                EnableWindow(butRos[butRos.size() - 5], true);
                                EnableWindow(butRos[butRos.size() - 13], true);
                            }
                            else {
                                pa_ashley = false;
                                choiceAsh = "N";
                                EnableWindow(butRos[butRos.size() - 5], false);
                                EnableWindow(butRos[butRos.size() - 13], false);
                            }
                            seedFile.seekg(-12, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickebalstat = SendMessage(balEneStat, BM_SETCHECK, BST_CHECKED, 0);
                                pa_balstats = true;
                                choiceBe = "Y";
                            }
                            else {
                                pa_balstats = false;
                                choiceBe = "N";
                            }
                            seedFile.seekg(-11, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickestat = SendMessage(eneStat, BM_SETCHECK, BST_CHECKED, 0);
                                EnableWindow(butRos[butRos.size() - 1], true);
                                pa_stats = true;
                                choiceSt = "Y";
                            }
                            else {
                                pa_stats = false;
                                choiceSt = "N";
                            }
                            seedFile.seekg(-10, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickemod = SendMessage(eneMod, BM_SETCHECK, BST_CHECKED, 0);
                                pa_models = true;
                                choiceM = "Y";
                            }
                            else {
                                pa_models = false;
                                choiceM = "N";
                            }
                            seedFile.seekg(-9, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickene = SendMessage(enemies, BM_SETCHECK, BST_CHECKED, 0);
                                EnableWindow(butRos[butRos.size() - 11], true);
                                pa_enemies = true;
                                choiceE = "Y";
                            }
                            else {
                                pa_enemies = false;
                                choiceE = "N";
                                EnableWindow(butRos[butRos.size() - 11], false);
                            }
                            seedFile.seekg(-8, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickche = SendMessage(chests, BM_SETCHECK, BST_CHECKED, 0);
                                pa_chests = true;
                                EnableWindow(butRos[butRos.size() - 7], true);
                                EnableWindow(butRos[butRos.size() - 3], true);
                                EnableWindow(butRos[butRos.size() - 2], true);
                                EnableWindow(butRos[butRos.size() - 12], true);
                                EnableWindow(butRos[butRos.size() - 14], true);
                                EnableWindow(butRos[butRos.size() - 15], true);
                                EnableWindow(butRos[butRos.size() - 16], true);
                                choiceChe = "Y";
                            }
                            else {
                                pa_chests = false;
                                EnableWindow(butRos[butRos.size() - 7], false);
                                EnableWindow(butRos[butRos.size() - 3], false);
                                EnableWindow(butRos[butRos.size() - 2], false);
                                EnableWindow(butRos[butRos.size() - 12], false);
                                EnableWindow(butRos[butRos.size() - 14], false);
                                EnableWindow(butRos[butRos.size() - 15], false);
                                EnableWindow(butRos[butRos.size() - 16], false);
                                choiceChe = "N";
                            }
                            seedFile.seekg(-7, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickroo = SendMessage(rooms, BM_SETCHECK, BST_CHECKED, 0);
                                pa_rooms = true;
                                choiceA = "Y";
                            }
                            else {
                                pa_rooms = false;
                                choiceA = "N";
                            }
                            seedFile.seekg(-6, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickdro = SendMessage(drops, BM_SETCHECK, BST_CHECKED, 0);
                                pa_drops = true;
                                choiceD = "Y";
                            }
                            else {
                                pa_drops = false;
                                choiceD = "N";
                            }
                            seedFile.seekg(-5, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickbal = SendMessage(balance, BM_SETCHECK, BST_CHECKED, 0);
                                LRESULT tickche = SendMessage(chests, BM_SETCHECK, BST_CHECKED, 0);
                                EnableWindow(butRos[butRos.size() - 7], true);
                                EnableWindow(butRos[butRos.size() - 4], true);
                                EnableWindow(butRos[butRos.size() - 3], true);
                                EnableWindow(butRos[butRos.size() - 2], true);
                                EnableWindow(butRos[butRos.size() - 14], true);
                                EnableWindow(butRos[butRos.size() - 15], true);
                                EnableWindow(butRos[butRos.size() - 16], true);
                                choiceB = "Y";
                                choiceChe = "Y";
                            }
                            else {
                                choiceB = "N";
                            }
                            seedFile.seekg(-4, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickkee = SendMessage(keep, BM_SETCHECK, BST_CHECKED, 0);
                                LRESULT tickche = SendMessage(chests, BM_SETCHECK, BST_CHECKED, 0);
                                EnableWindow(butRos[butRos.size() - 7], true);
                                EnableWindow(butRos[butRos.size() - 4], true);
                                EnableWindow(butRos[butRos.size() - 3], true);
                                EnableWindow(butRos[butRos.size() - 2], true);
                                EnableWindow(butRos[butRos.size() - 12], true);
                                EnableWindow(butRos[butRos.size() - 14], true);
                                EnableWindow(butRos[butRos.size() - 15], true);
                                EnableWindow(butRos[butRos.size() - 16], true);
                                choiceK = "Y";
                                choiceChe = "Y";
                            }
                            else {
                                choiceK = "N";
                            }
                            seedFile.seekg(-3, ios::end);
                            address = seedFile.tellg();
                            point = seedFile.get();
                            if (point == 89) {
                                LRESULT tickcon = SendMessage(consEqu, BM_SETCHECK, BST_CHECKED, 0);
                                LRESULT tickche = SendMessage(chests, BM_SETCHECK, BST_CHECKED, 0);
                                EnableWindow(butRos[butRos.size() - 7], true);
                                EnableWindow(butRos[butRos.size() - 3], true);
                                EnableWindow(butRos[butRos.size() - 2], true);
                                EnableWindow(butRos[butRos.size() - 14], true);
                                EnableWindow(butRos[butRos.size() - 15], true);
                                EnableWindow(butRos[butRos.size() - 16], true);
                                choiceC = "Y";
                                choiceChe = "Y";
                            }
                            else {
                                choiceC = "N";
                            }
                            ranBoxLock();
                            MessageBox(hWnd, L"The given seed will be used.", L"Seed Stored", MB_OK);
                            cusSeedU = true;
                        }
                        else {
                            MessageBox(hWnd, L"The seed must only contain numbers.", L"Error", MB_ICONERROR);
                            cusSeedU = false;
                        }
                    }
                    else {
                        MessageBox(hWnd, L"The seed is not valid.", L"Error", MB_ICONERROR);
                        cusSeedU = false;
                    }
                    seedFile.close();
                }
            }
            break;
            case IDM_CLEARSEED:
            {
                cusSeedI = NULL;
                cusSeedS = "";
                MessageBox(hWnd, L"Any given seeds have been cleared.", L"Seed Cleared", MB_OK);
                cusSeedU = false;
            }
            break;
            case IDM_DROPDOWN:
            {
                MessageBox(hWnd, L"Select a threshold by clicking on the arrow to the right.", L"Choose a threshold", MB_OK);
            }
            break;
            case IDM_THRES1:
            {
                SetWindowText(ashThres, L"Default");
                choiceAshThres = "N";
            }
            break;
            case IDM_THRES2:
            {
                SetWindowText(ashThres, L"75 - 125");
                choiceAshThres = "L";
            }
            break;
            case IDM_THRES3:
            {
                SetWindowText(ashThres, L"50 - 150");
                choiceAshThres = "M";
            }
            break;
            case IDM_THRES4:
            {
                SetWindowText(ashThres, L"25 - 175");
                choiceAshThres = "H";
            }
            break;
            case IDM_DROPDOWN2:
            {
                MessageBox(hWnd, L"Select a build by clicking on the arrow to the right.", L"Choose a build", MB_OK);
            }
            break;
            case IDM_BUILD1:
            {
                SetWindowText(ashBuild, L"Default");
                choiceAshBuild = "V";
                ranBoxLock();
            }
            break;
            case IDM_BUILD2:
            {
                choiceAshBuild = "A";
                SetWindowText(ashBuild, L"Dagger");
                ranBoxLock();
            }
            break;
            case IDM_BUILD3:
            {
                choiceAshBuild = "B";
                SetWindowText(ashBuild, L"Great Sword");
                ranBoxLock();
            }
            break;
            case IDM_BUILD4:
            {
                choiceAshBuild = "C";
                SetWindowText(ashBuild, L"Axe");
                ranBoxLock();
            }
            break;
            case IDM_BUILD5:
            {
                choiceAshBuild = "D";
                SetWindowText(ashBuild, L"Mace");
                ranBoxLock();
            }
            break;
            case IDM_BUILD6:
            {
                choiceAshBuild = "E";
                SetWindowText(ashBuild, L"Great Axe");
                ranBoxLock();
            }
            break;
            case IDM_BUILD7:
            {
                choiceAshBuild = "F";
                SetWindowText(ashBuild, L"Great Mace");
                ranBoxLock();
            }
            break;
            case IDM_BUILD8:
            {
                choiceAshBuild = "G";
                SetWindowText(ashBuild, L"Polearm");
                ranBoxLock();
            }
            break;
            case IDM_BUILD9:
            {
                choiceAshBuild = "H";
                SetWindowText(ashBuild, L"Staff");
                ranBoxLock();
            }
            break;
            case IDM_BUILD10:
            {
                choiceAshBuild = "I";
                SetWindowText(ashBuild, L"Crossbow");
                ranBoxLock();
            }
            break;
            case IDM_BUILD11:
            {
                choiceAshBuild = "R";
                SetWindowText(ashBuild, L"Random");
                ranBoxLock();
            }
            break;
            case IDM_DROPDOWN3:
            {
                MessageBox(hWnd, L"Select a threshold by clicking on the arrow to the right.", L"Choose a threshold", MB_OK);
            }
            break;
            case IDM_BRTHRES1:
            {
                SetWindowText(brThres, L"Default");
                choiceBrThres = "N";
            }
            break;
            case IDM_BRTHRES2:
            {
                SetWindowText(brThres, L"10 - 30");
                choiceBrThres = "L";
            }
            break;
            case IDM_BRTHRES3:
            {
                SetWindowText(brThres, L"10 - 485");
                choiceBrThres = "M";
            }
            break;
            case IDM_BRTHRES4:
            {
                SetWindowText(brThres, L"340 - 485");
                choiceBrThres = "H";
            }
            break;
            case IDM_DROPDOWN4:
            {
                MessageBox(hWnd, L"Select a threshold by clicking on the arrow to the right.", L"Choose a threshold", MB_OK);
            }
            break;
            case IDM_CHTHRES1:
            {
                SetWindowText(chThres, L"Default");
                choiceChThres = "N";
            }
            break;
            case IDM_CHTHRES2:
            {
                SetWindowText(chThres, L"Low");
                choiceChThres = "L";
            }
            break;
            case IDM_CHTHRES3:
            {
                SetWindowText(chThres, L"High");
                choiceChThres = "H";
            }
            break;
            case IDM_ABOUT:
                DialogBox(hInst, MAKEINTRESOURCE(IDD_ABOUTBOX), hWnd, About);
                break;
            case IDM_EXIT:
                DestroyWindow(hWnd);
                break;
            default:
                return DefWindowProc(hWnd, message, wParam, lParam);
            }
        }
        break;
	case WM_NOTIFY:
        switch (((LPNMHDR)lParam)->code)
        {
        case BCN_DROPDOWN:
            NMBCDROPDOWN* pDropDown = (NMBCDROPDOWN*)lParam;
            if (pDropDown->hdr.hwndFrom == GetDlgItem(hWnd, 9007))
            {
                POINT pt;
                pt.x = pDropDown->rcButton.left;
                pt.y = pDropDown->rcButton.bottom;
                ClientToScreen(pDropDown->hdr.hwndFrom, &pt);

                HMENU hSplitMenu = CreatePopupMenu();
                AppendMenu(hSplitMenu, MF_BYPOSITION, (UINT_PTR)IDM_THRES1, L"Default");
                AppendMenu(hSplitMenu, MF_BYPOSITION, (UINT_PTR)IDM_THRES2, L"75 - 125");
                AppendMenu(hSplitMenu, MF_BYPOSITION, (UINT_PTR)IDM_THRES3, L"50 - 150");
                AppendMenu(hSplitMenu, MF_BYPOSITION, (UINT_PTR)IDM_THRES4, L"25 - 175");

                TrackPopupMenu(hSplitMenu, TPM_LEFTALIGN | TPM_TOPALIGN, pt.x, pt.y, 0, hWnd, NULL);
                //return TRUE;
            }
            else if (pDropDown->hdr.hwndFrom == GetDlgItem(hWnd, 9012))
            {
                POINT pt;
                pt.x = pDropDown->rcButton.left;
                pt.y = pDropDown->rcButton.bottom;
                ClientToScreen(pDropDown->hdr.hwndFrom, &pt);

                HMENU hSplitMenu = CreatePopupMenu();
                AppendMenu(hSplitMenu, MF_BYPOSITION, (UINT_PTR)IDM_BUILD1, L"Default");
                AppendMenu(hSplitMenu, MF_BYPOSITION, (UINT_PTR)IDM_BUILD2, L"Dagger");
                AppendMenu(hSplitMenu, MF_BYPOSITION, (UINT_PTR)IDM_BUILD3, L"Great Sword");
                AppendMenu(hSplitMenu, MF_BYPOSITION, (UINT_PTR)IDM_BUILD4, L"Axe");
                AppendMenu(hSplitMenu, MF_BYPOSITION, (UINT_PTR)IDM_BUILD5, L"Mace");
                AppendMenu(hSplitMenu, MF_BYPOSITION, (UINT_PTR)IDM_BUILD6, L"Great Axe");
                AppendMenu(hSplitMenu, MF_BYPOSITION, (UINT_PTR)IDM_BUILD7, L"Great Mace");
                AppendMenu(hSplitMenu, MF_BYPOSITION, (UINT_PTR)IDM_BUILD8, L"Polearm");
                AppendMenu(hSplitMenu, MF_BYPOSITION, (UINT_PTR)IDM_BUILD9, L"Staff");
                AppendMenu(hSplitMenu, MF_BYPOSITION, (UINT_PTR)IDM_BUILD10, L"Crossbow");
                AppendMenu(hSplitMenu, MF_BYPOSITION, (UINT_PTR)IDM_BUILD11, L"Random");

                TrackPopupMenu(hSplitMenu, TPM_LEFTALIGN | TPM_TOPALIGN, pt.x, pt.y, 0, hWnd, NULL);
                //return TRUE;
            }
            else if (pDropDown->hdr.hwndFrom == GetDlgItem(hWnd, 9024))
            {
                POINT pt;
                pt.x = pDropDown->rcButton.left;
                pt.y = pDropDown->rcButton.bottom;
                ClientToScreen(pDropDown->hdr.hwndFrom, &pt);

                HMENU hSplitMenu = CreatePopupMenu();
                AppendMenu(hSplitMenu, MF_BYPOSITION, (UINT_PTR)IDM_BRTHRES1, L"Default");
                AppendMenu(hSplitMenu, MF_BYPOSITION, (UINT_PTR)IDM_BRTHRES2, L"10 - 30");
                AppendMenu(hSplitMenu, MF_BYPOSITION, (UINT_PTR)IDM_BRTHRES3, L"10 - 485");
                AppendMenu(hSplitMenu, MF_BYPOSITION, (UINT_PTR)IDM_BRTHRES4, L"340 - 485");
                
                TrackPopupMenu(hSplitMenu, TPM_LEFTALIGN | TPM_TOPALIGN, pt.x, pt.y, 0, hWnd, NULL);
                //return TRUE;
            }
            else if (pDropDown->hdr.hwndFrom == GetDlgItem(hWnd, 9029))
            {
                POINT pt;
                pt.x = pDropDown->rcButton.left;
                pt.y = pDropDown->rcButton.bottom;
                ClientToScreen(pDropDown->hdr.hwndFrom, &pt);

                HMENU hSplitMenu = CreatePopupMenu();
                AppendMenu(hSplitMenu, MF_BYPOSITION, (UINT_PTR)IDM_CHTHRES1, L"Default");
                AppendMenu(hSplitMenu, MF_BYPOSITION, (UINT_PTR)IDM_CHTHRES2, L"Low");
                AppendMenu(hSplitMenu, MF_BYPOSITION, (UINT_PTR)IDM_CHTHRES3, L"High");

                TrackPopupMenu(hSplitMenu, TPM_LEFTALIGN | TPM_TOPALIGN, pt.x, pt.y, 0, hWnd, NULL);
                //return TRUE;
            }
            break;
        }
        break;
    case WM_PAINT:
        {
            PAINTSTRUCT ps;
            HDC hdc = BeginPaint(hWnd, &ps);
            HFONT hFont = (HFONT)GetStockObject(DEFAULT_GUI_FONT);
            SetBkMode(hdc, TRANSPARENT);
            // TODO: Add any drawing code that uses hdc here...
            SelectObject(hdc, hFont);
            FillRect(hdc, &ps.rcPaint, (HBRUSH)(COLOR_WINDOW + 1));
            GetClientRect(hWnd, &rcWindow);
            swprintf_s(enetext, 256, L"Enemy data:");
            swprintf_s(chetext, 256, L"Chest data:");
            swprintf_s(progtext, 256, L"Progression data:");
            swprintf_s(ashtext, 256, L"Ashley data:");
            swprintf_s(zentext, 256, L"Zenith options:");
            swprintf_s(mustext, 256, L"Music options:");
            swprintf_s(abitext, 256, L"Ability options:");
            eneHeadX = 0.0325 * mul;
            cheHeadX = 0.2725 * mul;
            areaHeadX = 0.5125 * mul;
            ashHeadX = 0.7525 * mul;
            zenHeadX = 0.9925 * mul;
            musHeadX = 1.2325 * mul;
            abiHeadX = 1.4725 * mul;
            eneHeadY = 0.15 * mul;
            //chestHeadY = 0.39 * mul;
            //miscHeadY = 0.63 * mul;
            TextOut(hdc, xCor * eneHeadX, yCor * eneHeadY, enetext, wcslen(enetext));
            TextOut(hdc, xCor * cheHeadX, yCor * eneHeadY, chetext, wcslen(chetext));
            TextOut(hdc, xCor * areaHeadX, yCor * eneHeadY, progtext, wcslen(progtext));
            TextOut(hdc, xCor * ashHeadX, yCor * eneHeadY, ashtext, wcslen(ashtext));
            TextOut(hdc, xCor* zenHeadX, yCor* eneHeadY, zentext, wcslen(zentext));
            TextOut(hdc, xCor* musHeadX, yCor* eneHeadY, mustext, wcslen(mustext));
            TextOut(hdc, xCor* abiHeadX, yCor* eneHeadY, abitext, wcslen(abitext));
            EndPaint(hWnd, &ps);
        }
        break;
    case WM_DESTROY:
        PostQuitMessage(0);
        break;
    case WM_CTLCOLORSTATIC:
        for (int i = 0; i < butRos.size(); i++) {
            return (LONG)GetStockObject(WHITE_BRUSH);
        }
        break;
    default:
        return DefWindowProc(hWnd, message, wParam, lParam);
    }

    return 0;
}

// Message handler for about box.
INT_PTR CALLBACK About(HWND hDlg, UINT message, WPARAM wParam, LPARAM lParam)
{
    UNREFERENCED_PARAMETER(lParam);
    switch (message)
    {
    case WM_INITDIALOG:
        return (INT_PTR)TRUE;

    case WM_COMMAND:
        if (LOWORD(wParam) == IDOK || LOWORD(wParam) == IDCANCEL)
        {
            EndDialog(hDlg, LOWORD(wParam));
            return (INT_PTR)TRUE;
        }
        break;
    }
    return (INT_PTR)FALSE;
}

HWND CreateToolTip(HWND hParent, HWND hText, HINSTANCE hInst, PTSTR ptText) {
    if (!hParent || !hText || !ptText)
    {
        return NULL;
    }

    HWND hwndTip = CreateWindowEx(NULL, TOOLTIPS_CLASS, NULL,
        WS_POPUP | TTS_ALWAYSTIP,
        CW_USEDEFAULT, CW_USEDEFAULT,
        CW_USEDEFAULT, CW_USEDEFAULT,
        hParent, NULL,
        hInst, NULL);

    if (!hwndTip)
    {
        return NULL;
    }

    paraInfo.cbSize = sizeof(paraInfo);
    paraInfo.hwnd = hParent;
    paraInfo.hinst = hInst;
    paraInfo.uFlags = TTF_IDISHWND | TTF_SUBCLASS;
    paraInfo.uId = (UINT_PTR)hText;
    paraInfo.lpszText = ptText;
    GetClientRect(hParent, &paraInfo.rect);
    SendMessage(hwndTip, TTM_ADDTOOL, 0, (LPARAM)&paraInfo);
    SendMessage(hwndTip, TTM_SETMAXTIPWIDTH, 0, 255);
    return hwndTip;
}

HWND toolGen(char* text, HWND hWnd, HWND hText) {
    wchar_t wtext[256];
    mbstowcs(wtext, text, strlen(text) + 1);
    LPWSTR ptr = wtext;
    HWND hWndTT = CreateToolTip(hWnd, hText, hInst, ptr);
    return hWndTT;
}

void placeButtons() {
    butRos.emplace_back(openGame);
    butRos.emplace_back(randomizeButton);
    butRos.emplace_back(seedButton);
    butRos.emplace_back(cSeedButton);
    butRos.emplace_back(revertButton);
    butRos.emplace_back(enemies);
    butRos.emplace_back(chests);
    butRos.emplace_back(rooms);
    butRos.emplace_back(maiden);
    butRos.emplace_back(openW);
    butRos.emplace_back(breakA);
    butRos.emplace_back(eneMod);
    butRos.emplace_back(drops);
    butRos.emplace_back(eneStat);
    butRos.emplace_back(eneBaseEqu);
    butRos.emplace_back(eneEquClass);
    butRos.emplace_back(eneEquAff);
    butRos.emplace_back(eneEquBEP);
    butRos.emplace_back(eneEquApp);
    butRos.emplace_back(ashley);
    butRos.emplace_back(ashClass);
    butRos.emplace_back(ashAff);
    butRos.emplace_back(ashBEP);
    butRos.emplace_back(ashBuild);
    butRos.emplace_back(zenTel);
    butRos.emplace_back(zenAnal);
    butRos.emplace_back(zenMan);
    butRos.emplace_back(zenDrop);
    butRos.emplace_back(zenBoss);
    butRos.emplace_back(zenQui);
    butRos.emplace_back(ashMisc);
    butRos.emplace_back(areaMusic);
    butRos.emplace_back(bossMusic);
    butRos.emplace_back(cutRes);
    butRos.emplace_back(chainL);
    butRos.emplace_back(chainD);
    butRos.emplace_back(ulSpell);
    butRos.emplace_back(abFrame);
    butRos.emplace_back(telEar);
    butRos.emplace_back(telAny);
    butRos.emplace_back(chThres);
    butRos.emplace_back(brThres);
    butRos.emplace_back(cheBEP);
    butRos.emplace_back(cheAff);
    butRos.emplace_back(cheClass);
    butRos.emplace_back(riskAsh);
    butRos.emplace_back(riskChe);
    butRos.emplace_back(icyWolf);
    butRos.emplace_back(balBreak);
    butRos.emplace_back(ashThres);
    butRos.emplace_back(ashMiscQua);
    butRos.emplace_back(quant);
    butRos.emplace_back(balAshley);
    butRos.emplace_back(fandango);
    //butRos.emplace_back(cusAsh);
    butRos.emplace_back(balance);
    butRos.emplace_back(keep);
    butRos.emplace_back(consEqu);
    butRos.emplace_back(balEneStat);
}

void makeButtons(HWND hWnd) {
    cur_dpi = GetDpiForWindow(hWnd);
    if (cur_dpi > 96) {
        mul = (cur_dpi / 96);
    }
    else {
        mul = 1.00;
    }
    opBuX = 0.725 * mul;
    progBaX = 0.6 * mul;
    opBuY = 0.05 * mul;
    ranBuY = 1.047 * mul;
    progBaY = 1.148 * mul;
    enBuX = 0.025 * mul;
    enBuY = 0.2 * mul;
    entBuY = 0.946 * mul;
    cleBuX = 0.1825 * mul;
    cheBuY = 0.44 * mul;
    baseEneEquY = 0.43 * mul;
    rooBuY = 0.6725 * mul;
    cheBuX = 0.270 * mul;
    areaBuX = 0.5075 * mul;
    ashBuX = 0.745 * mul;
    zenBuX = 0.9825 * mul;
    areaMusBuX = 1.22 * mul;
    droBuX = 0.275 * mul;
    droBuY = 0.315 * mul; 
    thresBuY = 0.4925 * mul;
    ashBuiBuY = 0.665 * mul;
    eneAffBuY = 0.545 * mul;
    fanCoBuY = 0.6045 * mul;
    eneAppBuY = 0.66 * mul;
    balEneBuY = 0.7155 * mul;
    wolfBuY = 0.771 * mul;
    modBuY = 0.2575 * mul;
    itStBuY = 0.4975 * mul;
    enStBuY = 0.3725 * mul;
    ashStBuY = 0.73 * mul;
    balAshStBuY = 0.7875 * mul;
    balItQuaBuY = 0.5550 * mul;
    entBuX = 0.5575 * mul;
    revBuX = 0.8925 * mul;
    zenQuiBuY = 0.4875 * mul;
    brArCoBuX = 1.4575 * mul;
    baThresBuY = 0.32 * mul;
    chThresBuY = 0.435 * mul;

    openGame = CreateWindow(L"BUTTON", L"Open Game", WS_BORDER | WS_CHILD | WS_VISIBLE, (int)(xCor * opBuX), (int)(yCor * opBuY), 90 * mul, 25 * mul, hWnd, (HMENU)101, hInst, NULL);
    randomizeButton = CreateWindow(L"BUTTON", L"Randomize", WS_BORDER | WS_CHILD | WS_VISIBLE, (int)(xCor * opBuX), (int)(yCor * ranBuY), 90 * mul, 25 * mul, hWnd, (HMENU)9003, hInst, NULL);
    seedButton = CreateWindow(L"BUTTON", L"Enter Seed", WS_BORDER | WS_CHILD | WS_VISIBLE, (int)(xCor * entBuX), (int)(yCor * entBuY), 90 * mul, 25 * mul, hWnd, (HMENU)9004, hInst, NULL);
    cSeedButton = CreateWindow(L"BUTTON", L"Clear Seed", WS_BORDER | WS_CHILD | WS_VISIBLE, (int)(xCor * opBuX), (int)(yCor * entBuY), 90 * mul, 25 * mul, hWnd, (HMENU)9005, hInst, NULL);
    revertButton = CreateWindow(L"BUTTON", L"Revert to Vanilla", WS_BORDER | WS_CHILD | WS_VISIBLE, (int)(xCor * revBuX), (int)(yCor * entBuY), 90 * mul, 25 * mul, hWnd, (HMENU)9006, hInst, NULL);
    enemies = CreateWindow(L"BUTTON", L"Enemy Placements", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * enBuX), (int)(yCor * enBuY), 110 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    chests = CreateWindow(L"BUTTON", L"Chests", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * cheBuX), (int)(yCor * enBuY), 110 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    rooms = CreateWindow(L"BUTTON", L"Area Progression", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * areaBuX), (int)(yCor * enBuY), 130 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    maiden = CreateWindow(L"BUTTON", L"Mandatory Iron Maiden", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * areaBuX), (int)(yCor * modBuY), 130 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    openW = CreateWindow(L"BUTTON", L"Open World", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * areaBuX), (int)(yCor * droBuY), 130 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    breakA = CreateWindow(L"BUTTON", L"Break Art Costs", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * brArCoBuX), (int)(yCor * enBuY), 130 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    balBreak = CreateWindow(L"BUTTON", L"Balance BA Damage Costs", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * brArCoBuX), (int)(yCor * modBuY), 150 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    areaMusic = CreateWindow(L"BUTTON", L"Area Music", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * areaMusBuX), (int)(yCor * enBuY), 130 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    bossMusic = CreateWindow(L"BUTTON", L"Boss Music", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * areaMusBuX), (int)(yCor * droBuY), 130 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    cutRes = CreateWindow(L"BUTTON", L"Restore Cut Music", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * areaMusBuX), (int)(yCor * modBuY), 130 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    telEar = CreateWindow(L"BUTTON", L"Teleport Immediately", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * areaBuX), (int)(yCor * enStBuY), 130 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    telAny = CreateWindow(L"BUTTON", L"All Teleport Locations", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * areaBuX), (int)(yCor * baseEneEquY), 130 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    drops = CreateWindow(L"BUTTON", L"Drops", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * enBuX), (int)(yCor * droBuY), 110 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    balance = CreateWindow(L"BUTTON", L"Balance Item Stats", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * cheBuX), (int)(yCor * zenQuiBuY), 150 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    keep = CreateWindow(L"BUTTON", L"Item Base Stats", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * cheBuX), (int)(yCor * modBuY), 110 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    cheClass = CreateWindow(L"BUTTON", L"Item Class Stats", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * cheBuX), (int)(yCor * droBuY), 110 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    cheAff = CreateWindow(L"BUTTON", L"Item Affinity Stats", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * cheBuX), (int)(yCor * enStBuY), 110 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    cheBEP = CreateWindow(L"BUTTON", L"Item BEP Stats", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * cheBuX), (int)(yCor * baseEneEquY), 110 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    consEqu = CreateWindow(L"BUTTON", L"Inconsistent Gear", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * cheBuX), (int)(yCor * fanCoBuY), 150 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    riskChe = CreateWindow(L"BUTTON", L"Blade Cost Stat", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * cheBuX), (int)(yCor * eneAppBuY), 150 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    riskAsh = CreateWindow(L"BUTTON", L"Fandango Cost Stat", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * ashBuX), (int)(yCor * fanCoBuY), 150 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    eneMod = CreateWindow(L"BUTTON", L"Enemy Models (Unstable)", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * enBuX), (int)(yCor * modBuY), 140 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    eneStat = CreateWindow(L"BUTTON", L"Enemy Base Stats", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * enBuX), (int)(yCor * enStBuY), 110 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    eneBaseEqu = CreateWindow(L"BUTTON", L"Base Equipment Stats", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * enBuX), (int)(yCor * baseEneEquY), 150 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    eneEquClass = CreateWindow(L"BUTTON", L"Equipment Class Stats", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * enBuX), (int)(yCor * zenQuiBuY), 150 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    eneEquAff = CreateWindow(L"BUTTON", L"Equipment Affinity Stats", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * enBuX), (int)(yCor * eneAffBuY), 150 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    eneEquBEP = CreateWindow(L"BUTTON", L"Equipment BEP Stats", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * enBuX), (int)(yCor * fanCoBuY), 150 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    eneEquApp = CreateWindow(L"BUTTON", L"Body Parts", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * enBuX), (int)(yCor * eneAppBuY), 150 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    balEneStat = CreateWindow(L"BUTTON", L"Balance Enemy Stats", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * enBuX), (int)(yCor * balEneBuY), 150 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    icyWolf = CreateWindow(L"BUTTON", L"Ice Wolf", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * enBuX), (int)(yCor * wolfBuY), 150 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    ashley = CreateWindow(L"BUTTON", L"Ashley's Base Stats", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * ashBuX), (int)(yCor * enBuY), 110 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    ashClass = CreateWindow(L"BUTTON", L"Ashley's Class Stats", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * ashBuX), (int)(yCor * modBuY), 110 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    ashAff = CreateWindow(L"BUTTON", L"Ashley's Affinity Stats", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * ashBuX), (int)(yCor * droBuY), 110 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    ashBEP = CreateWindow(L"BUTTON", L"Ashley's BEP Stats", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * ashBuX), (int)(yCor * enStBuY), 110 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    balAshley = CreateWindow(L"BUTTON", L"Balance Ashley's Stats", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * ashBuX), (int)(yCor * baseEneEquY), 150 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    fandango = CreateWindow(L"BUTTON", L"Fandango Blade and Grip", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * ashBuX), (int)(yCor * eneAffBuY), 150 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    chainL = CreateWindow(L"BUTTON", L"Chain Ability Learning Costs", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * brArCoBuX), (int)(yCor * enStBuY), 150 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    chainD = CreateWindow(L"BUTTON", L"Chain Ability Damage Costs", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * brArCoBuX), (int)(yCor * zenQuiBuY), 150 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    ulSpell = CreateWindow(L"BUTTON", L"Learn Ultimate Spells", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * brArCoBuX), (int)(yCor * eneAffBuY), 150 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    abFrame = CreateWindow(L"BUTTON", L"Ability Time Frames", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * brArCoBuX), (int)(yCor * fanCoBuY), 150 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    quant = CreateWindow(L"BUTTON", L"Balance Item Quantities", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * cheBuX), (int)(yCor * eneAffBuY), 180 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    zenTel = CreateWindow(L"BUTTON", L"Free Teleport", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * zenBuX), (int)(yCor * enBuY), 120 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    zenAnal = CreateWindow(L"BUTTON", L"Perfect Analyze Hit Rate", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * zenBuX), (int)(yCor * modBuY), 150 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    zenMan = CreateWindow(L"BUTTON", L"Friendly Manabreaker", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * zenBuX), (int)(yCor * droBuY), 120 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    zenDrop = CreateWindow(L"BUTTON", L"New Drop System", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * zenBuX), (int)(yCor * enStBuY), 180 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    zenBoss = CreateWindow(L"BUTTON", L"Warlock Grimoire Drops", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * zenBuX), (int)(yCor * baseEneEquY), 180 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    zenQui = CreateWindow(L"BUTTON", L"Buffless Blades and Gremlins", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * zenBuX), (int)(yCor * zenQuiBuY), 180 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    ashMisc = CreateWindow(L"BUTTON", L"Ashley's Misc Items", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * ashBuX), (int)(yCor * balEneBuY), 150 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    ashMiscQua = CreateWindow(L"BUTTON", L"Misc Item Quantities", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * ashBuX), (int)(yCor * wolfBuY), 150 * mul, 25 * mul, hWnd, (HMENU)9002, hInst, NULL);
    ashThres = CreateWindow(L"BUTTON", L"Ashley Stat Threshold", WS_CHILD | WS_VISIBLE | BS_SPLITBUTTON, (int)(xCor * ashBuX), (int)(yCor * thresBuY), 135 * mul, 20 * mul, hWnd, (HMENU)9007, hInst, NULL);
    ashBuild = CreateWindow(L"BUTTON", L"Ashley Build", WS_CHILD | WS_VISIBLE | BS_SPLITBUTTON, (int)(xCor * ashBuX), (int)(yCor * ashBuiBuY), 135 * mul, 20 * mul, hWnd, (HMENU)9012, hInst, NULL);
    brThres = CreateWindow(L"BUTTON", L"BA Learning Threshold", WS_CHILD | WS_VISIBLE | BS_SPLITBUTTON, (int)(xCor * brArCoBuX), (int)(yCor * baThresBuY), 135 * mul, 20 * mul, hWnd, (HMENU)9024, hInst, NULL);
    chThres = CreateWindow(L"BUTTON", L"CA Learning Threshold", WS_CHILD | WS_VISIBLE | BS_SPLITBUTTON, (int)(xCor * brArCoBuX), (int)(yCor * chThresBuY), 135 * mul, 20 * mul, hWnd, (HMENU)9029, hInst, NULL);
    //cusAsh = CreateWindow(L"BUTTON", L"Add Gem and Shield Data", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX, (int)(xCor * 0.275), (int)(yCor * 0.7375), 140, 25, hWnd, (HMENU)9002, hInst, NULL);
}

void toolTipMaker(HWND hWnd) {
    char open[] =
        "Load up a copy of Vagrant Story and get\n"
        "started.";
    HWND openTip = toolGen(open, hWnd, openGame);
    char randomize[] =
        "Get randomizing once you've picked some\n"
        "parameters.";
    HWND randoTip = toolGen(randomize, hWnd, randomizeButton);
    char entSeed[] =
        "Input your own seed for the randomizer\n"
        "to use.";
    HWND seedTip = toolGen(entSeed, hWnd, seedButton);
    char jaffa[] =
        "Clear the seed which you have stored.";
    HWND jaffaTip = toolGen(jaffa, hWnd, cSeedButton);
    char revert[] =
        "Revert your randomized game back to\n"
        "the original unrandomized state.";
    HWND revTip = toolGen(revert, hWnd, revertButton);
    char eneDesc[] =
        "Randomizes the places of enemies within\n"
        "a particular area in the game.";
    HWND eneTip = toolGen(eneDesc, hWnd, enemies);  
    char cheDesc[] =
        "Randomizes the contents inside a chest.\n";
    HWND cheTip = toolGen(cheDesc, hWnd, chests);
    char rooDesc[] =
        "Randomizes the progression of the game.\n"
        "Specific areas will take you to a new\n"
        "place entirely once you reach the end of\n"
        "them.";
    HWND rooTip = toolGen(rooDesc, hWnd, rooms);
    char dropDesc[] =
        "This will let you randomize what an\n"
        "enemy's random drop is. 100% drops\n"
        "are kept as is to prevent softlocks.";
    HWND dropTip = toolGen(dropDesc, hWnd, drops);
    char balDesc[] =
        "You can only access this once you\n"
        "decide to randomize chests.\n"
        "This will make the randomized stats\n"
        "more balanced and like what you'd expect\n"
        "in the original game.\n"
        "Blades, grips and gems will be balanced\n"
        "by where you are in the game.";
    HWND balTip = toolGen(balDesc, hWnd, balance);
    char quanDesc[] =
        "You can only access this once you\n"
        "decide to randomize chests.\n"
        "This will make the randomized quantities\n"
        "of items more balanced and like what you'd\n"
        "expect in the original game.";
    HWND quanTip = toolGen(quanDesc, hWnd, quant);
    char keepDesc[] =
        "This will let you randomize the\n"
        "stats of items such as equipment\n"
        "and gems from chests, except for\n"
        "class, affinity, and blunt/edged/piercing\n"
        "values.";
    HWND keepTip = toolGen(keepDesc, hWnd, keep);
    char consDesc[] =
        "Equipment names, types and models\n"
        "will not be consistent with one\n"
        "another.\n"
        "For example, the Arbalest could\n"
        "be a Great Sword with a Dagger\n"
        "model.";
    HWND consTip = toolGen(consDesc, hWnd, consEqu);  
    char modDesc[] =
        "Models from other locations can be\n"
        "used for enemies. For example, bats\n"
        "could use wyvern models. This option is\n"
        "highly unstable and difficult to properly\n"
        "ACID test. Use this at risk.";
    HWND modTip = toolGen(modDesc, hWnd, eneMod);
    char statDesc[] =
        "Randomizes the enemy's HP, MP, STR, INT,\n"
        "AGL, and speed.";
    HWND statTip = toolGen(statDesc, hWnd, eneStat);
    char balStatDesc[] =
        "The stats of the randomized enemies\n"
        "will be balanced according to their\n"
        "location.";
    HWND balStatTip = toolGen(balStatDesc, hWnd, balEneStat);
    char ashDesc[] =
        "Randomizes the stats of both Ashley\n"
        "and his starting equipment, except for\n"
        "class, affinity, and blunt/edged/piercing.";
    HWND ashTip = toolGen(ashDesc, hWnd, ashley);
    char fanDesc[] =
        "Randomizes the blade and grip\n"
        "of Ashley's starting weapon.";
    HWND fanTip = toolGen(fanDesc, hWnd, fandango);
    char balEquDesc[] =
        "Balances how Ashley's equipment\n"
        "and stats are randomized.";
    HWND balEquTip = toolGen(balEquDesc, hWnd, balAshley);
    char telTipDesc[] =
        "Lets Ashley teleport without MP costs\n"
        "once the spell is unlocked.\n"
        "Credit goes to the_E_y_Es";
    HWND telTip = toolGen(telTipDesc, hWnd, zenTel);
    char analTipDesc[] =
        "Analyze will always work whenever\n"
        "it is used.\n"
        "Credit goes to the_E_y_Es";
    HWND analTip = toolGen(analTipDesc, hWnd, zenAnal);
    char manTipDesc[] =
        "The Manabreaker gem stops blocking\n"
        "friendly spells.\n"
        "Credit goes to the_E_y_Es";
    HWND manTip = toolGen(manTipDesc, hWnd, zenMan);
    char newDropTipDesc[] =
        "Repeatedly killing an enemy will\n"
        "increase their chances of dropping\n"
        "their equipment, though this will\n"
        "not affect rarer drops like those\n"
        "found in the deeper Iron Maiden levels.\n"
        "Credit goes to the_E_y_Es";
    HWND newDropTip = toolGen(newDropTipDesc, hWnd, zenDrop);
    char bossDropTipDesc[] =
        "The Ghost at The Lamenting Mother and\n"
        "the elemental bosses all drop single-target\n"
        "Warlock Grimoires based on each of their affinities.\n"
        "Credit goes to the_E_y_Es";
    HWND bossDropTip = toolGen(bossDropTipDesc, hWnd, zenBoss);
    char zenQuiTipDesc[] =
        "Crimson Blades at the Town Center and\n"
        "Gremlins at Limestone Quarry and Temple\n"
        "of Kiltia will not buff themselves.\n"
        "Credit goes to the_E_y_Es";
    HWND zenQuiTip = toolGen(zenQuiTipDesc, hWnd, zenQui);
    char ashMiscTipDesc[] =
        "Randomize the starting misc items\n"
        "which Ashley has. Keys, Grimoires, and\n"
        "Sigils will have a quantity of 1.";
    HWND ashMiscTip = toolGen(ashMiscTipDesc, hWnd, ashMisc);
    char ashMiscQuaTipDesc[] =
        "Randomize the quantites of the\n"
        "starting items which Ashley will\n"
        "get. Though Grimoires, Keys, and\n"
        "Sigils will still have quantities of 1.";
    HWND ashMiscQuaTip = toolGen(ashMiscQuaTipDesc, hWnd, ashMiscQua);
    char ashThresTipDesc[] =
        "Choose the minimum and maximum values\n"
        "Ashley's STR, INT and AGL can be.";
    HWND ashThresTip = toolGen(ashThresTipDesc, hWnd, ashThres);
    char ashBuildTipDesc[] =
        "Randomizes Ashley's stats and initial items\n"
        "based on a weapon type. The chosen weapon\n"
        "type will determine what the Fandango is.\n"
        "Picking 'Random' will pick a build for you.\n"
        "More details can be found in the README.";
    HWND ashBuildTip = toolGen(ashBuildTipDesc, hWnd, ashBuild);
    char maidenTipDesc[] =
        "Makes the Iron Maiden mandatory in New\n"
        "Game by locking Great Cathedral with a\n"
        "Tigertail Sigil, and having Kali drop the\n"
        "Gold and Platinum keys.";
    HWND maidenTip = toolGen(maidenTipDesc, hWnd, maiden);
    char openWTipDesc[] =
        "Starts Ashley with every Key and Sigil.";
    HWND openWTip = toolGen(openWTipDesc, hWnd, openW);
    char breakArtTipDesc[] =
        "Randomizes the HP costs to use Break Arts\n"
        "and the enemy kill costs to learn them.";
    HWND breakArtTip = toolGen(breakArtTipDesc, hWnd, breakA);
    char balBreakTipDesc[] =
        "Balances the Break Arts randomizer so that HP\n"
        "costs range from 25 to 75.";
    HWND balBreakTip = toolGen(balBreakTipDesc, hWnd, balBreak);
    char areaMusicTipDesc[] =
        "Randomizes the music that plays in areas.\n"
        "Only area music will be chosen, but removed\n"
        "area tracks are included in the pool.";
    HWND areaMusicTip = toolGen(areaMusicTipDesc, hWnd, areaMusic);
    char restoreCutMusicTipDesc[] =
        "Restores Lizardman, Leá Monde, and Within\n"
        "the City Walls and have them play for their\n"
        "respective contexts. These will get randomized\n"
        "if other parameters are selected.";
    HWND restoreCutMusicTip = toolGen(restoreCutMusicTipDesc, hWnd, cutRes);
    char bossMusicTipDesc[] =
        "Randomizes the track which plays for each\n"
        "boss. Any bosses which just play the area\n"
        "music are not randomized.";
    HWND bossMusicTip = toolGen(bossMusicTipDesc, hWnd, bossMusic);
    char iceWolfTipDesc[] =
        "Turns the Hellhound from City Walls into\n"
        "a blue ice user.";
    HWND iceWolfTip = toolGen(iceWolfTipDesc, hWnd, icyWolf);
    char chainLDesc[] =
        "Randomizes how many chains are needed to\n"
        "learn new abilities.";
    HWND chainLTip = toolGen(chainLDesc, hWnd, chainL);
    char chainDDesc[] =
        "Randomizes the risk cost to use each chain\n"
        "ability.";
    HWND chainDTip = toolGen(chainDDesc, hWnd, chainD);
    char riskCDesc[] =
        "Randomizes the stat used, like RISK or MP, when\n"
        "a blade deals damage.";
    HWND rishCTip = toolGen(riskCDesc, hWnd, riskChe);
    char riskADesc[] =
        "Randomizes the stat used, like RISK or MP, when\n"
        "the Fandango deals damage.";
    HWND rishATip = toolGen(riskADesc, hWnd, riskAsh);
    char eneBaseEquTipDesc[] =
        "Randomizes the values of enemy weapons,\n"
        "shields, armor, accessories, and gems\n"
        "which are not associated with\n"
        "blunt/edged/piercing, class, or affinity\n"
        "attributes.";
    HWND eneBaseEquTip = toolGen(eneBaseEquTipDesc, hWnd, eneBaseEqu);
    char eneEquClassTipDesc[] =
        "Randomizes the class data values of\n"
        "enemy equipment and gems.";
    HWND eneEquClassTip = toolGen(eneEquClassTipDesc, hWnd, eneEquClass);
    char eneEquAffTipDesc[] =
        "Randomizes the affinity data values\n"
        "of enemy equipment and gems.";
    HWND eneEquAffTip = toolGen(eneEquAffTipDesc, hWnd, eneEquAff);
    char eneEquBEPTipDesc[] =
        "Randomizes the blunt/edged/piercing\n"
        "values of enemy equipment and gems.";
    HWND eneEquBEPTip = toolGen(eneEquBEPTipDesc, hWnd, eneEquBEP);
    char eneAppTipDesc[] =
        "Randomizes the stats of enemy\n"
        "body parts.";
    HWND eneAppTip = toolGen(eneAppTipDesc, hWnd, eneEquApp);
    char cheClassTipDesc[] =
        "Randomizes the class data values of\n"
        "chest equipment and gems.";
    HWND cheClassTip = toolGen(cheClassTipDesc, hWnd, cheClass);
    char cheAffTipDesc[] =
        "Randomizes the affinity data values of\n"
        "chest equipment and gems.";
    HWND cheAffTip = toolGen(cheAffTipDesc, hWnd, cheAff);
    char cheBEPTipDesc[] =
        "Randomizes the blunt/edged/piercing\n"
        "values of chest equipment and gems.";
    HWND cheBEPTip = toolGen(cheAffTipDesc, hWnd, cheBEP);
    char ashClassTipDesc[] =
        "Randomizes the class data values of\n"
        "Ashley's starting stats and equipment.";
    HWND ashClassTip = toolGen(ashClassTipDesc, hWnd, ashClass);
    char ashAffTipDesc[] =
        "Randomizes the affinity data values of\n"
        "Ashley's starting stats and equipment.";
    HWND ashAffTip = toolGen(ashAffTipDesc, hWnd, ashAff);
    char ashBEPTipDesc[] =
        "Randomizes the blunt/edged/piercing values\n"
        "of Ashley's starting stats and equipment.";
    HWND ashBEPTip = toolGen(ashBEPTipDesc, hWnd, ashBEP);
    char ashUlSplTipDesc[] =
        "Replaces the level 4 versions of elemental\n"
        "spells with ultimate spells used by enemies.";
    HWND ashUlSplTip = toolGen(ashUlSplTipDesc, hWnd, ulSpell);
    char ashAbFraTipDesc[] =
        "Randomizes the time window to react to chain\n"
        "and defense abilities.";
    HWND ashAbFraTip = toolGen(ashAbFraTipDesc, hWnd, abFrame);
    char telEarTipDesc[] =
        "Allows Ashley to teleport right from the\n"
        "start of the game.";
    HWND telEarTip = toolGen(telEarTipDesc, hWnd, telEar);
    char telAnyTipDesc[] =
        "Allows Ashley to teleport to any room with\n"
        "a save point upon learning the ability.";
    HWND telAnyTip = toolGen(telAnyTipDesc, hWnd, telAny);
    char brThresTipDesc[] =
        "Choose the minimum and maximum enemy\n"
        "kills needed to learn Break Arts.";
    HWND brThresTip = toolGen(brThresTipDesc, hWnd, brThres);
    char chThresTipDesc[] =
        "Choose how quickly Ashley can learn new\n"
        "abilities.";
    HWND chThresTip = toolGen(chThresTipDesc, hWnd, chThres);
}

void ranBoxLock() {
    bool checkFound = false;
    for (int i = 5; i < butRos.size() - 18; i++) {
        LRESULT boxticked = SendMessage(butRos[i], BM_GETCHECK, NULL, NULL);
        if ((boxticked == BST_CHECKED || choiceAshBuild != "V") && gamePathFound) {
            checkFound = true;
            EnableWindow(randomizeButton, TRUE);
            break;
        }
    }
    if (!checkFound) {
        EnableWindow(randomizeButton, FALSE);
    }
}

void relock() {
    ranBoxLock();
    checkBoxLock();
}

void checkBoxLock() {
    bool found;
    if (gamePathFound) {
        found = true;
        for (int i = 1; i < butRos.size() - 18; i++) {
            EnableWindow(butRos[i], found);
            ranBoxLock();
        }
    }
    else {
        found = false;
        for (int i = 1; i < butRos.size(); i++) {
           LRESULT untick = SendMessage(butRos[i], BM_SETCHECK, BST_UNCHECKED, NULL);
        }
        for (int i = 1; i < butRos.size(); i++) {
            EnableWindow(butRos[i], found);
        }
    }
}

void revertCode(HWND hWnd) {
    SetWindowTextA(hWnd, "Reverting to vanilla...");
    game.open(path, ios::in | ios::out | ios::binary | ios::ate);
    ch_val = new char(31);
    game.seekp(258798096, ios::beg);
    game.write(ch_val, 1);
    game.seekp(258798099, ios::beg);
    game.write(ch_val, 1);
    delete ch_val;
    ch_val = new char(32);
    game.seekp(258784337, ios::beg);
    game.write(ch_val, 1);
    game.seekp(258784340, ios::beg);
    game.write(ch_val, 1);
    delete ch_val;
    ch_val = new char(49);
    game.seekp(259164576, ios::beg);
    game.write(ch_val, 1);
    game.seekp(259164579, ios::beg);
    game.write(ch_val, 1);
    delete ch_val;
    ch_val = new char(38);
    game.seekp(259312761, ios::beg);
    game.write(ch_val, 1);
    game.seekp(259312764, ios::beg);
    game.write(ch_val, 1);
    ch_val = new char(48);
    game.seekp(259319803, ios::beg);
    game.write(ch_val, 1);
    game.seekp(259319806, ios::beg);
    game.write(ch_val, 1);
    delete ch_val;
    ch_val = new char(156);
    game.seekp(259066021, ios::beg);
    game.write(ch_val, 1);
    game.seekp(259066024, ios::beg);
    game.write(ch_val, 1);
    game.seekp(259066024, ios::beg);
    game.write(ch_val, 1);
    game.seekp(259067146, ios::beg);
    game.write(ch_val, 1);
    game.seekp(259067149, ios::beg);
    game.write(ch_val, 1);
    delete ch_val;
    ch_val = new char(36);
    game.seekp(21916973, ios::beg);
    game.write(ch_val, 1);
    game.seekp(21916976, ios::beg);
    game.write(ch_val, 1);
    delete ch_val;
    game.close();
    vanBat.open("vanCmd.cmd", std::ios::trunc);
    m_file = ag.getStringPath() + "\\BACKUP\\BATTLE\\INITBTL.PRG";
    ml = rf.getChestCheck();
    mlp = ml.begin();
    vanBat << ("cd " + ag.getStringPath() + " \n");
    vanBat << (rf.getTool() + " '" + ag.getWhole().string() + "' /BATTLE/INITBTL.PRG" + " '" + m_file + "'") << std::endl;
    //m_file = ag.getStringPath() + "\\BACKUP\\PATCHED\\MAP046.MPD";
    //vanBat << (rf.getTool() + " '" + ag.getWhole().string() + "' /BACKUP/PATCHED/MAP046.MPD" + " '" + m_file + "'") << std::endl;
    m_file = ag.getStringPath() + "\\BACKUP\\MISC\\TITLE.PRG";
    vanBat << (rf.getTool() + " '" + ag.getWhole().string() + "' /TITLE/TITLE.PRG" + " '" + m_file + "'") << std::endl;
    m_file = ag.getStringPath() + "\\BACKUP\\MISC\\BATTLE.PRG";
    vanBat << (rf.getTool() + " '" + ag.getWhole().string() + "' /BATTLE/BATTLE.PRG" + " '" + m_file + "'") << std::endl;
    m_file = ag.getStringPath() + "\\BACKUP\\ZENITH_QOL\\MENU\\MENU0.PRG";
    vanBat << (rf.getTool() + " '" + ag.getWhole().string() + "' /MENU/MENU0.PRG" + " '" + m_file + "'") << std::endl;
    m_file = ag.getStringPath() + "\\BACKUP\\ZENITH_QOL\\SLUS_010.40";
    vanBat << (rf.getTool() + " '" + ag.getWhole().string() + "' /SLUS_010.40" + " '" + m_file + "'") << std::endl;
    for (int mi = 0; mi < ml.size(); mi++) {
        m_file = ag.getStringPath() + "\\BACKUP\\MAPS\\" + *mlp;
        cur_map = *mlp;
        vanBat << (rf.getTool() + " '" + ag.getWhole().string() + "' /MAP/" + cur_map + " '" + m_file + "'") << std::endl;
        std::advance(mlp, 1);
    }
    vanBat << (rf.getTool() + " '" + ag.getWhole().string() + "' /MAP/" + "MAP145.MPD" + " '" + ag.getStringPath() + "\\BACKUP\\" + "MAP145.MPD" + "'") << std::endl;
    mlForEne = rf.getMapList();
    mlpForEne = mlForEne.begin();
    vector<string> ivm = *mlpForEne;
    vector<string>::iterator ivmp = ivm.begin();
    for (int i = 0; i < mlForEne.size(); i++) {
        for (int mi = 0; mi < rf.getIndivZone(*mlpForEne).size(); mi++) {
            m_file = ag.getStringPath() + "\\BACKUP\\MAPS\\" + *ivmp;
            cur_map = *ivmp;
            vanBat << (rf.getTool() + " '" + ag.getWhole().string() + "' /MAP/" + cur_map + " '" + m_file + "'") << std::endl;
            std::advance(ivmp, 1);
        }
        std::advance(mlpForEne, 1);
        if (i != (mlForEne.size()) - 1) {
            ivm = *mlpForEne;
            ivmp = ivm.begin();
        }
    }
    wm = rf.getWarpMaps();
    wmp = wm.begin();
    for (int i = 0; i < wm.size(); i++) {
        m_file = ag.getStringPath() + "\\BACKUP\\MAPS\\" + *wmp;
        cur_map = *wmp;
        vanBat << (rf.getTool() + " '" + ag.getWhole().string() + "' /MAP/" + cur_map + " '" + m_file + "'") << std::endl;
        std::advance(wmp, 1);
    }
    rm = rf.getRetWarpMaps();
    rmp = rm.begin();
    for (int i = 0; i < rm.size(); i++) {
        m_file = ag.getStringPath() + "\\BACKUP\\MAPS\\" + *rmp;
        cur_map = *rmp;
        vanBat << (rf.getTool() + " '" + ag.getWhole().string() + "' /MAP/" + cur_map + " '" + m_file + "'") << std::endl;
        std::advance(rmp, 1);
    }
    ez = rf.getEneZones();
    ezp = ez.begin();
    for (int i = 0; i < ez.size(); i++) {
        z_file = ag.getStringPath() + "\\BACKUP\\ZONES\\" + *ezp;
        cur_zone = *ezp;
        vanBat << (rf.getTool() + " '" + ag.getWhole().string() + "' /MAP/" + cur_zone + " '" + z_file + "'") << std::endl;
        std::advance(ezp, 1);
    }
    m = rf.getBossMusicRooms();
    mp = m.begin();
    for (int i = 0; i < m.size(); i++) {
        m_file = ag.getStringPath() + "\\BACKUP\\MAPS\\" + *mp;
        cur_map = *mp;
        vanBat << (rf.getTool() + " '" + ag.getWhole().string() + "' /MAP/" + cur_map + " '" + m_file + "'") << std::endl;
        std::advance(mp, 1);
    }
    pz = rf.getPlayZones();
    pzp = pz.begin();
    for (int i = 0; i < pz.size(); i++) {
        m_file = ag.getStringPath() + "\\BACKUP\\ZONES\\" + *pzp;
        cur_map = *pzp;
        vanBat << (rf.getTool() + " '" + ag.getWhole().string() + "' /MAP/" + cur_map + " '" + m_file + "'") << std::endl;
        std::advance(pzp, 1);
    }
    vanBat << ("xcopy /s /y \"" + ag.getStringPath() + "\\BACKUP\\MAPS\\\" \"" + ag.getStringPath() + "\\MAPS\\\"") << std::endl;
    vanBat << ("xcopy /s /y \"" + ag.getStringPath() + "\\BACKUP\\ZONES\\\" \"" + ag.getStringPath() + "\\ZONES\\\"") << std::endl;
    vanBat << ("xcopy /s /y \"" + ag.getStringPath() + "\\BACKUP\\ZENITH_QOL\\\" \"" + ag.getStringPath() + "\\ZENITH_QOL\\\"") << std::endl;
    vanBat << ("xcopy /s /y \"" + ag.getStringPath() + "\\BACKUP\\MISC\\\" \"" + ag.getStringPath() + "\\MISC\\\"") << std::endl;
    vanBat << ("xcopy /s /y \"" + ag.getStringPath() + "\\BACKUP\\PATCHED\\\" \"" + ag.getStringPath() + "\\MAPS\\PATCHED\\\"") << std::endl;
    if (is_lizard || is_eteleport || is_ateleport) {
        vanBat << ("cd " + ag.getStringPath() + " \n");
        vanBat << "copy \"" + ag.getWhole().string() + "\" \"Backup Game.bin\" \n" << std::endl;
        if (is_lizard && is_eteleport && is_ateleport) {
            vanBat << ("Patches\\xdelta3-3.1.0-i686.exe -d  -f -s \"Backup Game.bin\" Patches\\Revert7.xdelta \"" + ag.getWhole().string() + "\" \n") << std::endl;
        }
        else if (!is_lizard && is_eteleport && is_ateleport) {
            vanBat << ("Patches\\xdelta3-3.1.0-i686.exe -d  -f -s \"Backup Game.bin\" Patches\\Revert6.xdelta \"" + ag.getWhole().string() + "\" \n") << std::endl;
        }
        else if (is_lizard && !is_eteleport && is_ateleport) {
            vanBat << ("Patches\\xdelta3-3.1.0-i686.exe -d  -f -s \"Backup Game.bin\" Patches\\Revert5.xdelta \"" + ag.getWhole().string() + "\" \n") << std::endl;
        }
        else if (is_lizard && is_eteleport && !is_ateleport) {
            vanBat << ("Patches\\xdelta3-3.1.0-i686.exe -d  -f -s \"Backup Game.bin\" Patches\\Revert4.xdelta \"" + ag.getWhole().string() + "\" \n") << std::endl;
        }
        else if (!is_lizard && !is_eteleport && is_ateleport) {
            vanBat << ("Patches\\xdelta3-3.1.0-i686.exe -d  -f -s \"Backup Game.bin\" Patches\\Revert3.xdelta \"" + ag.getWhole().string() + "\" \n") << std::endl;
        }
        else if (!is_lizard && is_eteleport && !is_ateleport) {
            vanBat << ("Patches\\xdelta3-3.1.0-i686.exe -d  -f -s \"Backup Game.bin\" Patches\\Revert2.xdelta \"" + ag.getWhole().string() + "\" \n") << std::endl;
        }
        else if (is_lizard && !is_eteleport && !is_ateleport) {
            vanBat << ("Patches\\xdelta3-3.1.0-i686.exe -d  -f -s \"Backup Game.bin\" Patches\\Revert1.xdelta \"" + ag.getWhole().string() + "\" \n") << std::endl;
        }
        if (is_lizard) {
            is_lizard = false;
        }
        if (is_eteleport) {
            is_eteleport = false;
        }
        if (is_ateleport) {
            is_ateleport = false;
        }        
    }
    vanBat.close();
    runRev = system("cmd.exe /c vanCmd.cmd");
    remove("vanCmd.cmd");
    if (freshPick != true) {
        isVanilla = true;
        EnableWindow(butRos[4], FALSE);
        MessageBox(hWnd, L"Game unrandomized!", L"Success", MB_OK);
    }
    else {
        freshPick = false;
    }
    SetWindowTextA(hWnd, "Vagrant Story Randomizer");
}

