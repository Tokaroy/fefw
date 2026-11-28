#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 game_menu_MenuInput_CheckMove_lambda0_Invoke(__int64 a1, _QWORD* a2);
__int64 BasicMenu_16dea40(__int64 result, char, unsigned __int8,
                          unsigned __int8);
__int64 game_IsVibrationEnabled(_BYTE*);
extern __int64 (*GameData_2125318[])();
extern __int64 game_g_game_setting;
void __attribute__((noreturn)) GameRoutine_60a310();
__int64 MenuInput_19edcf0(_QWORD* a1, unsigned int a2, char a3, char a4);
__int64 MenuInput_19ee540(__int64 a1, int a2, char a3);
__int64 MenuInput_19ee930(_QWORD* a1, int a2, char a3);
__int64 MenuInput_19edd80(_QWORD* a1, __int64 a2, char a3, char a4);
__int64 MenuInput_19ee9a0(_QWORD* a1, int a2, char a3);
__int64 GameRoutine_19ee0c0(__int64, int, char, char);
__int64 MenuInput_19ee0c0(__int64 a1, int a2, char a3, char a4);

__int64 MenuInput_19edcf0(_QWORD* a1, unsigned int a2, char a3, char a4)
{

#pragma clang fp contract(on)

  int v8;
  char v9;
  char v10;

  v8 = (*(__int64 (**)(_QWORD*))*a1)(a1);
  v9 = a3 & 1;
  v10 = a4 & 1;
  if (v8 != 0) {
    return GameRoutine_19ee0c0((__int64)a1, a2, v9, v10);
  }
  else {
    return MenuInput_19edd80(a1, a2, v9, v10);
  }
}

__int64 MenuInput_19edd80(_QWORD* a1, __int64 a2, char a3, char a4)
{

#pragma clang fp contract(on)

  _QWORD* v4;
  _QWORD* v6;
  int v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  _QWORD* v14;
  char* v15;
  char* v16;
  unsigned __int64 v17;
  int v18;
  __int64 v19;
  int v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  __int64 result;
  int v25;
  int v26;
  __int64 v27;
  __int64 v28;
  __int64 v29;
  __int64 v30;
  __int64 v31;
  __int64 v32;
  int v33;
  struct {
    _QWORD v34[4];
    _QWORD* v35;
    char gap40_[12];
    char v36;
  } v34_;
  __int64 v37;

  v4 = (_QWORD*)a1[1];
  if (v4[42] == 0) {
    return 0;
  }
  v6 = v34_.v34;
  v9 = a2;
  v34_.v36 = 0;
  v34_.v34[0] = GameData_2125318;
  v34_.v34[1] = &v34_.v36;
  v11 = v4[29];
  v10 = v4[30];
  v34_.v35 = v34_.v34;
  if (v10 == v11) {
    goto LABEL_12;
  }
  v12 = 0;
  while (*(_QWORD*)(v11 + 8 * v12) == 0) {
  LABEL_4:
    if (++v12 >= (unsigned __int64)((v10 - v11) >> 3)) {
      goto LABEL_9;
    }
  }
  v37 = *(_QWORD*)(v11 + 8 * v12);
  if (v34_.v35 == nullptr) {
    GameRoutine_60a310();
  }
  if (((*(__int64 (**)(_QWORD*, __int64*))(*v34_.v35 + 48LL))(v34_.v35, &v37) &
       1) == 0) {
    v11 = v4[29];
    v10 = v4[30];
    goto LABEL_4;
  }
LABEL_9:
  v6 = v34_.v35;
  if (v34_.v35 != v34_.v34) {
    if (v34_.v35 != nullptr) {
      v13 = 40;
      goto LABEL_13;
    }
    goto LABEL_14;
  }
LABEL_12:
  v13 = 32;
LABEL_13:
  (*(void (**)(_QWORD*, __int64))(*v6 + v13))(v6, a2);
LABEL_14:
  if (v34_.v36 != 1) {
    return 0;
  }
  v14 = (_QWORD*)a1[1];
  v16 = (char*)v14[29];
  v15 = (char*)v14[30];
  v17 = (unsigned __int64)(v15 - v16) >> 3;
  if (v15 == v16) {
  LABEL_19:
    v18 = -1;
  }
  else {
    v18 = 0;
    while (1) {
      v19 = *(_QWORD*)v16;
      v16 += 8;
      if (v19 == v14[42]) {
        break;
      }
      ++v18;
      if (v16 == v15) {
        goto LABEL_19;
      }
    }
  }
  if ((a3 & 1) != 0) {
    v20 = v18;
    while (1) {
      v20 += v9;
      if (v20 >= (int)v17) {
        if (((*(__int64 (**)(_QWORD*))(*a1 + 24LL))(a1) & 1) == 0) {
          return 14;
        }
        v20 = 0;
      }
      else if (v20 < 0) {
        v20 = v17 - 1;
        if (((*(__int64 (**)(_QWORD*))(*a1 + 24LL))(a1) & 1) == 0) {
          return 14;
        }
      }
      v21 = *(_QWORD*)(v14[29] + 8LL * v20);
      if (((*(__int64 (**)(__int64))(*(_QWORD*)v21 + 48LL))(v21) & 1) != 0) {
        v22 = v20;
        v23 = *(_QWORD*)(v14[29] + 8LL * v20);
        if (((*(__int64 (**)(__int64))(*(_QWORD*)v23 + 40LL))(v23) & 1) != 0) {
          goto LABEL_30;
        }
      }
    }
  }
  v20 = v18 + v9;
  result = 0;
  if (v18 + v9 < (int)v17 && (v20 & 0x80000000) == 0) {
    v25 = v18 + 2 * v9;
    while (1) {
      v26 = v25;
      v27 = *(_QWORD*)(v14[29] + 8LL * (unsigned int)v20);
      if (((*(__int64 (**)(__int64))(*(_QWORD*)v27 + 48LL))(v27) & 1) != 0) {
        v22 = (unsigned int)v20;
        v28 = *(_QWORD*)(v14[29] + 8LL * (unsigned int)v20);
        if (((*(__int64 (**)(__int64))(*(_QWORD*)v28 + 40LL))(v28) & 1) != 0) {
          break;
        }
      }
      result = 0;
      if (v26 < (int)v17) {
        v20 += v9;
        v25 = v26 + v9;
        if ((v26 & 0x80000000) == 0) {
          continue;
        }
      }
      return result;
    }
  LABEL_30:
    if (v18 == v20) {
      return 0;
    }
    v29 = a1[1];
    v30 = *(_QWORD*)(v14[29] + 8 * v22);
    v31 = *(_QWORD*)(v29 + 336);
    if (v31 == v30) {
    LABEL_47:
      v33 = 4;
      if (v31 != 0) {
        if (((*(__int64 (**)(__int64))(*(_QWORD*)v31 + 120LL))(v31) & 1) != 0) {
          v33 = 4;
        }
        else {
          v33 = 0;
        }
      }
    }
    else {
      if (v31 != 0) {
        (*(void (**)(__int64))(*(_QWORD*)v31 + 168LL))(v31);
      }
      *(_QWORD*)(v29 + 336) = v30;
      BasicMenu_16dea40(v29, a4 & 1, 1u, a3 & 1);
      v32 = *(_QWORD*)(v29 + 336);
      if (v32 != 0) {
        (*(void (**)(__int64))(*(_QWORD*)v32 + 160LL))(v32);
        game_IsVibrationEnabled((_BYTE*)(game_g_game_setting + 712));
        v31 = *(_QWORD*)(v29 + 336);
        goto LABEL_47;
      }
      v33 = 4;
    }
    *(_DWORD*)(v29 + 356) = *(_DWORD*)(v29 + 356) & 0xFFFFFFFB | v33;
    return 13;
  }
  return result;
}

__int64 MenuInput_19ee0c0(__int64 a1, int a2, char a3, char a4)
{

#pragma clang fp contract(on)

  _QWORD* v4;
  _QWORD* v6;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  int v16;
  int v17;
  _QWORD* v18;
  _QWORD* v19;
  _QWORD* v20;
  int v21;
  int v22;
  __int64 v23;
  int v24;
  int v25;
  char v26;
  int v27;
  int v28;
  __int64 v29;
  __int64 v30;
  unsigned __int64 v31;
  __int64 v32;
  __int64 v33;
  __int64 v34;
  __int64 v35;
  int v36;
  __int64 v37;
  __int64 v38;
  __int64 v40;
  __int64 v41;
  __int64 v42;
  __int64 v43;
  int v44;
  char v45;
  int v46;
  int v47;
  char v48;
  int v49;
  int v50;
  int v51;
  struct {
    _QWORD v52[4];
    _QWORD* v53;
    char gap88_[12];
    char v54;
  } v52_;
  __int64 v55;

  v4 = *(_QWORD**)(a1 + 8);
  if (v4[42] == 0) {
    return 0;
  }
  v6 = v52_.v52;
  v52_.v54 = 0;
  v52_.v52[0] = GameData_2125318;
  v52_.v52[1] = &v52_.v54;
  v11 = v4[29];
  v10 = v4[30];
  v52_.v53 = v52_.v52;
  if (v10 == v11) {
    goto LABEL_12;
  }
  v12 = 0;
  while (*(_QWORD*)(v11 + 8 * v12) == 0) {
  LABEL_4:
    if (++v12 >= (unsigned __int64)((v10 - v11) >> 3)) {
      goto LABEL_9;
    }
  }
  v55 = *(_QWORD*)(v11 + 8 * v12);
  if (v52_.v53 == nullptr) {
    GameRoutine_60a310();
  }
  if (((*(__int64 (**)(_QWORD*, __int64*))(*v52_.v53 + 48LL))(v52_.v53, &v55) &
       1) == 0) {
    v11 = v4[29];
    v10 = v4[30];
    goto LABEL_4;
  }
LABEL_9:
  v6 = v52_.v53;
  if (v52_.v53 != v52_.v52) {
    if (v52_.v53 != nullptr) {
      v13 = 40;
      goto LABEL_13;
    }
    goto LABEL_14;
  }
LABEL_12:
  v13 = 32;
LABEL_13:
  (*(void (**)(__int64))(*v6 + v13))((__int64)v6);
LABEL_14:
  if (v52_.v54 != 1) {
    return 0;
  }
  v14 = *(_QWORD*)(a1 + 8);
  v48 = a3;
  v15 = (*(_QWORD*)(v14 + 240) - *(_QWORD*)(v14 + 232)) >> 3;
  v16 = (*(__int64 (**)(__int64))(*(_QWORD*)a1 + 16LL))(a1);
  v17 = v15 - 1;
  v18 = *(_QWORD**)(a1 + 8);
  v45 = a4;
  v19 = (_QWORD*)v18[29];
  v20 = (_QWORD*)v18[30];
  v50 = (v17 + v16) / v16;
  v51 = v16;
  if (v19 != v20) {
    v21 = v16;
    v22 = 0;
    while (1) {
      v23 = *v19;
      if (((*(__int64 (**)(_QWORD))(*(_QWORD*)*v19 + 48LL))(*v19) & 1) != 0) {
        if (v23 == v18[42]) {
          goto LABEL_24;
        }
        ++v22;
      }
      if (++v19 == v20) {
        goto LABEL_23;
      }
    }
  }
  v21 = v16;
LABEL_23:
  v22 = -1;
LABEL_24:
  v24 = v22 / v21;
  v25 = v50;
  v46 = v22;
  v26 = v48;
  v49 = a2;
  v47 = v21 - 1;
  do {
  LABEL_27:
    v24 += a2;
    if (v24 >= v25) {
      if ((v26 & 1) == 0) {
        return 0;
      }
      if (((*(__int64 (**)(__int64))(*(_QWORD*)a1 + 24LL))(a1) & 1) == 0) {
        return 14;
      }
      v24 = 0;
    }
    else if (v24 < 0) {
      if ((v26 & 1) == 0) {
        return 0;
      }
      v24 = v50 - 1;
      if (((*(__int64 (**)(__int64))(*(_QWORD*)a1 + 24LL))(a1) & 1) == 0) {
        return 14;
      }
    }
    v27 = v24 * v21;
    if ((signed __int32)(v24 * v21 + *(int*)(a1 + 16)) >= v17) {
      v28 = v17;
    }
    else {
      v28 = v24 * v21 + *(int*)(a1 + 16);
    }
    v29 = *(_QWORD*)(*(_QWORD*)(v14 + 232) + 8LL * v28);
  } while (((*(__int64 (**)(__int64))(*(_QWORD*)v29 + 48LL))(v29) & 1) == 0);
  v30 = *(_QWORD*)(*(_QWORD*)(v14 + 232) + 8LL * v28);
  if (((*(__int64 (**)(__int64))(*(_QWORD*)v30 + 40LL))(v30) & 1) == 0) {
    LODWORD(v31) = *(_DWORD*)(a1 + 16);
    if ((int)v31 + 1 >= v21) {
      v28 = -1;
      if ((int)v31 >= 1) {
        goto LABEL_51;
      }
    }
    else {
      v32 = 0;
      v33 = 8LL * (int)v31 + 8LL * v27 + 8;
      while (1) {
        v34 = *(_QWORD*)(*(_QWORD*)(v14 + 232) + v33 + 8 * v32);
        if (((*(__int64 (**)(__int64))(*(_QWORD*)v34 + 48LL))(v34) & 1) != 0) {
          v35 = *(_QWORD*)(*(_QWORD*)(v14 + 232) + v33 + 8 * v32);
          if (((*(__int64 (**)(__int64))(*(_QWORD*)v35 + 40LL))(v35) & 1) !=
              0) {
            break;
          }
        }
        if (v47 - (int)v31 == (_DWORD)++v32) {
          v28 = -1;
          goto LABEL_50;
        }
      }
      if ((int)v31 + (__int64)v27 + v32 + 1 >= 0) {
        v26 = v48;
        v28 = v31 + v51 * v24 + v32 + 1;
        goto LABEL_58;
      }
      v28 = v31 + v27 + 1 + v32;
    LABEL_50:
      v26 = v48;
      v21 = v51;
      LODWORD(v31) = *(_DWORD*)(a1 + 16);
      if ((int)v31 < 1) {
        goto LABEL_26;
      }
    LABEL_51:
      v36 = v27 - 1;
      v31 = (unsigned int)v31;
      while (1) {
        v37 = *(_QWORD*)(*(_QWORD*)(v14 + 232) + 8LL * (v36 + (int)v31));
        if (((*(__int64 (**)(__int64))(*(_QWORD*)v37 + 48LL))(v37) & 1) != 0) {
          v38 = *(_QWORD*)(*(_QWORD*)(v14 + 232) + 8LL * (v36 + (int)v31));
          if (((*(__int64 (**)(__int64))(*(_QWORD*)v38 + 40LL))(v38) & 1) !=
              0) {
            break;
          }
        }
        if (v31-- <= 1) {
          goto LABEL_25;
        }
      }
      v28 = v27 + v31 - 1;
    LABEL_25:
      v21 = v51;
    }
  LABEL_26:
    a2 = v49;
    v25 = v50;
    if ((v28 & 0x80000000) == 0) {
      goto LABEL_58;
    }
    goto LABEL_27;
  }
LABEL_58:
  if (v46 == v28) {
    return 0;
  }
  v40 = *(_QWORD*)(a1 + 8);
  v41 = *(_QWORD*)(*(_QWORD*)(v14 + 232) + 8LL * v28);
  v42 = *(_QWORD*)(v40 + 336);
  if (v42 == v41) {
  LABEL_66:
    v44 = 4;
    if (v42 != 0) {
      if (((*(__int64 (**)(__int64))(*(_QWORD*)v42 + 120LL))(v42) & 1) != 0) {
        v44 = 4;
      }
      else {
        v44 = 0;
      }
    }
  }
  else {
    if (v42 != 0) {
      (*(void (**)(__int64))(*(_QWORD*)v42 + 168LL))(v42);
    }
    *(_QWORD*)(v40 + 336) = v41;
    BasicMenu_16dea40(v40, v45 & 1, 1u, v26 & 1);
    v43 = *(_QWORD*)(v40 + 336);
    if (v43 != 0) {
      (*(void (**)(__int64))(*(_QWORD*)v43 + 160LL))(v43);
      game_IsVibrationEnabled((_BYTE*)(game_g_game_setting + 712));
      v42 = *(_QWORD*)(v40 + 336);
      goto LABEL_66;
    }
    v44 = 4;
  }
  *(_DWORD*)(v40 + 356) = *(_DWORD*)(v40 + 356) & 0xFFFFFFFB | v44;
  return 13;
}

__int64 MenuInput_19ee540(__int64 a1, int a2, char a3)
{
  __int64 result;
  _QWORD* v7;
  _QWORD* v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  int v15;
  _QWORD* v16;
  int v17;
  _QWORD* v18;
  _QWORD* v19;
  int v20;
  __int64 v21;
  int v22;
  int v23;
  int v24;
  char v26;
  int v27;
  __int64 v28;
  __int64 v29;
  __int64 v30;
  unsigned int v31;
  int v32;
  signed __int64 v34;
  int v35;
  signed __int64 v36;
  __int64 v37;
  __int64 v38;
  int v39;
  __int64 v40;
  __int64 v41;
  __int64 v42;
  __int64 v43;
  int v44;
  char v45;
  int v46;
  int v47;
  int v48;
  struct {
    _QWORD v49[4];
    _QWORD* v50;
  } v49_;
  char v51;
  __int64 v52;

  result = (**(__int64 (***)(__int64))a1)(a1);
  if ((_DWORD)result == 0) {
    return result;
  }
  v7 = *(_QWORD**)(a1 + 8);
  if (v7[42] == 0) {
    return 0;
  }
  v8 = v49_.v49;
  v51 = 0;
  v49_.v49[0] = GameData_2125318;
  v49_.v49[1] = &v51;
  v10 = v7[29];
  v9 = v7[30];
  v49_.v50 = v49_.v49;
  if (v9 == v10) {
    goto LABEL_13;
  }
  v11 = 0;
  while (*(_QWORD*)(v10 + 8 * v11) == 0) {
  LABEL_5:
    if (++v11 >= (unsigned __int64)((v9 - v10) >> 3)) {
      goto LABEL_10;
    }
  }
  v52 = *(_QWORD*)(v10 + 8 * v11);
  if (v49_.v50 == nullptr) {
    GameRoutine_60a310();
  }
  if (((*(__int64 (**)(_QWORD*, __int64*))(*v49_.v50 + 48LL))(v49_.v50, &v52) &
       1) == 0) {
    v10 = v7[29];
    v9 = v7[30];
    goto LABEL_5;
  }
LABEL_10:
  v8 = v49_.v50;
  if (v49_.v50 != v49_.v49) {
    if (v49_.v50 != nullptr) {
      v12 = 40;
      goto LABEL_14;
    }
    goto LABEL_15;
  }
LABEL_13:
  v12 = 32;
LABEL_14:
  (*(void (**)(__int64))(*v8 + v12))((__int64)v8);
LABEL_15:
  if (v51 != 1) {
    return 0;
  }
  v13 = *(_QWORD*)(a1 + 8);
  v48 = a2;
  v14 = (*(_QWORD*)(v13 + 240) - *(_QWORD*)(v13 + 232)) >> 3;
  v15 = (*(__int64 (**)(__int64))(*(_QWORD*)a1 + 16LL))(a1);
  v16 = *(_QWORD**)(a1 + 8);
  v17 = v15;
  v18 = (_QWORD*)v16[29];
  v19 = (_QWORD*)v16[30];
  if (v18 != v19) {
    v20 = 0;
    do {
      v21 = *v18;
      if (((*(__int64 (**)(_QWORD))(*(_QWORD*)*v18 + 48LL))(*v18) & 1) != 0) {
        if (v21 == v16[42]) {
          goto LABEL_24;
        }
        ++v20;
      }
      ++v18;
    } while (v18 != v19);
  }
  v20 = -1;
LABEL_24:
  v22 = v20 / v17 * v17;
  v23 = v20 % v17;
  if ((a3 & 1) != 0) {
    v45 = a3;
    v46 = v20;
    while (1) {
      v24 = v23 + v48;
      if (v23 + v48 < v17 && v23 + v48 + v22 < (int)v14) {
        if (v24 < 0) {
          v26 = (*(__int64 (**)(__int64))(*(_QWORD*)a1 + 32LL))(a1);
          v24 = v17 - 1;
          if ((v26 & 1) == 0) {
            return 14;
          }
        }
      }
      else {
        if (((*(__int64 (**)(__int64))(*(_QWORD*)a1 + 32LL))(a1) & 1) == 0) {
          return 14;
        }
        v24 = 0;
      }
      if (v24 + v22 >= (int)v14) {
        v23 = ((int)v14 - 1) % v17;
      }
      else {
        v23 = v24;
      }
      if (v24 + v22 >= (int)v14) {
        v27 = v14 - 1;
      }
      else {
        v27 = v24 + v22;
      }
      v28 = *(_QWORD*)(*(_QWORD*)(v13 + 232) + 8LL * v27);
      if (((*(__int64 (**)(__int64))(*(_QWORD*)v28 + 48LL))(v28) & 1) != 0) {
        v29 = v27;
        v30 = *(_QWORD*)(*(_QWORD*)(v13 + 232) + 8LL * v27);
        if (((*(__int64 (**)(__int64))(*(_QWORD*)v30 + 40LL))(v30) & 1) != 0) {
          goto LABEL_58;
        }
      }
    }
  }
  result = 0;
  v31 = v23 + v48;
  if (v23 + v48 >= 0) {
    v32 = v20 + v48;
    v45 = a3;
    v46 = v20;
    v47 = v23 + v48;
    if ((int)v31 < v17 && v32 < (int)v14) {
      v34 = v17;
      v35 = 0;
      v36 = v48 + (unsigned __int64)v31;
      while (1) {
        LODWORD(v29) = v32 + v35;
        v37 = *(_QWORD*)(*(_QWORD*)(v13 + 232) + 8LL * (v32 + v35));
        if (((*(__int64 (**)(__int64))(*(_QWORD*)v37 + 48LL))(v37) & 1) != 0) {
          v29 = (int)v29;
          v38 = *(_QWORD*)(*(_QWORD*)(v13 + 232) + 8LL * (int)v29);
          if (((*(__int64 (**)(__int64))(*(_QWORD*)v38 + 40LL))(v38) & 1) !=
              0) {
            break;
          }
        }
        result = 0;
        if ((v36 & 0x8000000000000000LL) == 0 && v36 < v34) {
          v39 = v20 + 2 * v48 + v35;
          v36 += v48;
          v35 += v48;
          if (v39 < (int)v14) {
            continue;
          }
        }
        return result;
      }
      v23 = v47 + v35;
      v27 = v32 + v35;
    LABEL_58:
      *(_DWORD*)(a1 + 16) = v23;
      if (v46 == v27) {
        return 0;
      }
      v40 = *(_QWORD*)(a1 + 8);
      v41 = *(_QWORD*)(*(_QWORD*)(v13 + 232) + 8 * v29);
      v42 = *(_QWORD*)(v40 + 336);
      if (v42 != v41) {
        if (v42 != 0) {
          (*(void (**)(__int64))(*(_QWORD*)v42 + 168LL))(v42);
        }
        *(_QWORD*)(v40 + 336) = v41;
        BasicMenu_16dea40(v40, 0, 1u, v45 & 1);
        v43 = *(_QWORD*)(v40 + 336);
        if (v43 == 0) {
          v44 = 4;
        LABEL_71:
          *(_DWORD*)(v40 + 356) = *(_DWORD*)(v40 + 356) & 0xFFFFFFFB | v44;
          return 13;
        }
        (*(void (**)(__int64))(*(_QWORD*)v43 + 160LL))(v43);
        game_IsVibrationEnabled((_BYTE*)(game_g_game_setting + 712));
        v42 = *(_QWORD*)(v40 + 336);
      }
      v44 = 4;
      if (v42 != 0) {
        if (((*(__int64 (**)(__int64))(*(_QWORD*)v42 + 120LL))(v42) & 1) != 0) {
          v44 = 4;
        }
        else {
          v44 = 0;
        }
      }
      goto LABEL_71;
    }
  }
  return result;
}

__int64 MenuInput_19ee930(_QWORD* a1, int a2, char a3)
{

#pragma clang fp contract(on)

  if ((*(unsigned int (**)(_QWORD*))*a1)(a1) != 0) {
    return 0;
  }
  else {
    return MenuInput_19ee9a0(a1, a2, a3 & 1);
  }
}

__int64 MenuInput_19ee9a0(_QWORD* a1, int a2, char a3)
{

#pragma clang fp contract(on)

  _QWORD* v3;
  _QWORD* v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  _QWORD* v10;
  char* v11;
  char* v12;
  unsigned __int64 v13;
  int v14;
  __int64 v15;
  int v16;
  int v17;
  int v18;
  int v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  char v23;
  _BOOL4 v25;
  int v26;
  int v27;
  __int64 v28;
  __int64 v29;
  __int64 v30;
  _QWORD* v31;
  _QWORD* v32;
  int v33;
  __int64 v35;
  int v36;
  __int64 v37;
  __int64 v38;
  __int64 v39;
  int v40;
  __int64 v41;
  _QWORD* v42;
  _QWORD* v43;
  int v44;
  __int64 v45;
  int v46;
  struct {
    _QWORD v49[4];
    _QWORD* v50;
    char gap56_[12];
    char v51;
  } v49_;
  __int64 v52;

  v3 = (_QWORD*)a1[1];
  if (v3[42] == 0) {
    return 0;
  }
  v5 = v49_.v49;
  v49_.v51 = 0;
  v49_.v49[0] = GameData_2125318;
  v49_.v49[1] = &v49_.v51;
  v7 = v3[29];
  v6 = v3[30];
  v49_.v50 = v49_.v49;
  if (v6 == v7) {
    goto LABEL_12;
  }
  v8 = 0;
  while (*(_QWORD*)(v7 + 8 * v8) == 0) {
  LABEL_4:
    if (++v8 >= (unsigned __int64)((v6 - v7) >> 3)) {
      goto LABEL_9;
    }
  }
  v52 = *(_QWORD*)(v7 + 8 * v8);
  if (v49_.v50 == nullptr) {
    GameRoutine_60a310();
  }
  if (((*(__int64 (**)(_QWORD*, __int64*))(*v49_.v50 + 48LL))(v49_.v50, &v52) &
       1) == 0) {
    v7 = v3[29];
    v6 = v3[30];
    goto LABEL_4;
  }
LABEL_9:
  v5 = v49_.v50;
  if (v49_.v50 != v49_.v49) {
    if (v49_.v50 != nullptr) {
      v9 = 40;
      goto LABEL_13;
    }
    goto LABEL_14;
  }
LABEL_12:
  v9 = 32;
LABEL_13:
  (*(void (**)(__int64))(*v5 + v9))((__int64)v5);
LABEL_14:
  if (v49_.v51 != 1) {
    return 0;
  }
  v10 = (_QWORD*)a1[1];
  v12 = (char*)v10[29];
  v11 = (char*)v10[30];
  v13 = (unsigned __int64)(v11 - v12) >> 3;
  if (v11 == v12) {
  LABEL_19:
    v14 = -1;
  }
  else {
    v14 = 0;
    while (1) {
      v15 = *(_QWORD*)v12;
      v12 += 8;
      if (v15 == v10[42]) {
        break;
      }
      ++v14;
      if (v12 == v11) {
        goto LABEL_19;
      }
    }
  }
  v46 = (*(__int64 (**)(_QWORD*))(*a1 + 8LL))(a1);
  v16 = 0;
  v17 = 0;
  v18 = v14;
  v19 = v14;
  while (1) {
    v19 += a2;
    if (v19 >= (int)v13) {
      if ((a3 & 1) == 0) {
        return 0;
      }
      if (((*(__int64 (**)(_QWORD*))(*a1 + 24LL))(a1) & 1) == 0) {
        return 14;
      }
      v19 = 0;
      v17 = 1;
    }
    else if (v19 < 0) {
      if ((a3 & 1) == 0) {
        return 0;
      }
      if (((*(__int64 (**)(_QWORD*))(*a1 + 24LL))(a1) & 1) == 0) {
        return 14;
      }
      v17 = 1;
      v19 = v13 - 1;
    }
    if (v14 == v19) {
      return 0;
    }
    v20 = v19;
    v21 = *(_QWORD*)(v10[29] + 8LL * v19);
    if (((*(__int64 (**)(__int64))(*(_QWORD*)v21 + 40LL))(v21) & 1) != 0) {
      v22 = *(_QWORD*)(v10[29] + 8LL * v19);
      v23 = (*(__int64 (**)(__int64))(*(_QWORD*)v22 + 48LL))(v22);
      v16 += v23 & 1;
      if ((v23 & 1) != 0) {
        v18 = v19;
      }
    }
    v25 = v19 >= (int)v13 - 1 || v19 < 1;
    v26 = v25 | v17;
    if (v25) {
      v27 = v18;
    }
    else {
      v27 = v19;
    }
    if (v16 >= 1) {
      v19 = v27;
      v17 = v26;
      v20 = v27;
    }
    v28 = *(_QWORD*)(v10[29] + 8 * v20);
    if (((*(__int64 (**)(__int64))(*(_QWORD*)v28 + 40LL))(v28) & 1) != 0) {
      v29 = *(_QWORD*)(v10[29] + 8 * v20);
      if (((*(__int64 (**)(__int64))(*(_QWORD*)v29 + 48LL))(v29) & 1) != 0 &&
          ((v16 >= v46) | v17 & 1) != 0) {
        break;
      }
    }
  }
  v30 = a1[1];
  v31 = *(_QWORD**)(v30 + 232);
  v32 = *(_QWORD**)(v30 + 240);
  if (v31 == v32) {
    v33 = -1;
  }
  else {
    v33 = 0;
    do {
      v35 = *v31;
      if (((*(__int64 (**)(_QWORD))(*(_QWORD*)*v31 + 48LL))(*v31) & 1) != 0) {
        if (v35 == *(_QWORD*)(v30 + 336)) {
          goto LABEL_56;
        }
        ++v33;
      }
      ++v31;
    } while (v31 != v32);
    v33 = -1;
  LABEL_56:
    v30 = a1[1];
  }
  v36 = *(_DWORD*)(v30 + 552);
  v37 = *(_QWORD*)(v30 + 336);
  v38 = *(_QWORD*)(v10[29] + 8 * v20);
  if (v37 == v38) {
  LABEL_63:
    v40 = 4;
    if (v37 != 0) {
      if (((*(__int64 (**)(__int64))(*(_QWORD*)v37 + 120LL))(v37) & 1) != 0) {
        v40 = 4;
      }
      else {
        v40 = 0;
      }
    }
  }
  else {
    if (v37 != 0) {
      (*(void (**)(__int64))(*(_QWORD*)v37 + 168LL))(v37);
    }
    *(_QWORD*)(v30 + 336) = v38;
    BasicMenu_16dea40(v30, 1, 1u, a3 & 1);
    v39 = *(_QWORD*)(v30 + 336);
    if (v39 != 0) {
      (*(void (**)(__int64))(*(_QWORD*)v39 + 160LL))(v39);
      game_IsVibrationEnabled((_BYTE*)(game_g_game_setting + 712));
      v37 = *(_QWORD*)(v30 + 336);
      goto LABEL_63;
    }
    v40 = 4;
  }
  *(_DWORD*)(v30 + 356) = *(_DWORD*)(v30 + 356) & 0xFFFFFFFB | v40;
  if ((v17 & 1) == 0) {
    v41 = a1[1];
    v42 = *(_QWORD**)(v41 + 232);
    v43 = *(_QWORD**)(v41 + 240);
    if (v42 != v43) {
      v44 = 0;
      do {
        v45 = *v42;
        if (((*(__int64 (**)(_QWORD))(*(_QWORD*)*v42 + 48LL))(*v42) & 1) != 0) {
          if (v45 == *(_QWORD*)(v41 + 336)) {
            goto LABEL_77;
          }
          ++v44;
        }
        ++v42;
      } while (v42 != v43);
    }
    v44 = -1;
  LABEL_77:
    *(_DWORD*)(v41 + 552) = v36 - v33 + v44;
    BasicMenu_16dea40(v41, 1, 0, 0);
  }
  return 13;
}

__int64 game_menu_MenuInput_CheckMove_lambda0_Invoke(__int64 a1, _QWORD* a2)
{
  __int64 v2;

  v2 = *a2;
  if (((*(__int64 (**)(_QWORD))(*(_QWORD*)*a2 + 48LL))(*a2) & 1) == 0 ||
      ((*(__int64 (**)(__int64))(*(_QWORD*)v2 + 40LL))(v2) & 1) == 0) {
    return 0;
  }
  **(_BYTE**)(a1 + 8) = 1;
  return 1;
}

#pragma GCC visibility pop
