/* ===== 21120030  _AIL_set_3D_room_type@8  size=213 ===== */

void _AIL_set_3D_room_type_8(int param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  
                    /* 0x20030  224  _AIL_set_3D_room_type@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar2 = FUN_21112290(), iVar2 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_3D_room_type(%lX,%d)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (((param_1 != 0) && (iVar2 = *(int *)(param_1 * 600 + 0x238 + DAT_2115682c), iVar2 != 0)) &&
     (pcVar1 = *(code **)(iVar2 + 0xac), pcVar1 != (code *)0x0)) {
    (*pcVar1)(param_2);
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21120110  _AIL_3D_speaker_type@4  size=191 ===== */

undefined4 _AIL_3D_speaker_type_4(int param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
                    /* 0x20110  21  _AIL_3D_speaker_type@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar2 = FUN_21112290();
    if (iVar2 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_3D_speaker_type(%lX)\r\n",param_1);
    }
  }
  if ((param_1 == 0) || (iVar2 = *(int *)(param_1 * 600 + 0x238 + DAT_2115682c), iVar2 == 0)) {
    uVar3 = 0;
  }
  else {
    pcVar1 = *(code **)(iVar2 + 0xb0);
    if (pcVar1 == (code *)0x0) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = (*pcVar1)();
    }
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar3);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar3;
}



/* ===== 211201d0  _AIL_set_3D_speaker_type@8  size=213 ===== */

void _AIL_set_3D_speaker_type_8(int param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  
                    /* 0x201d0  239  _AIL_set_3D_speaker_type@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar2 = FUN_21112290(), iVar2 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_3D_speaker_type(%lX,%d)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (((param_1 != 0) && (iVar2 = *(int *)(param_1 * 600 + 0x238 + DAT_2115682c), iVar2 != 0)) &&
     (pcVar1 = *(code **)(iVar2 + 0xb4), pcVar1 != (code *)0x0)) {
    (*pcVar1)(param_2);
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 211202b0  _AIL_3D_rolloff_factor@4  size=214 ===== */

float10 _AIL_3D_rolloff_factor_4(int param_1)

{
  code *pcVar1;
  int iVar2;
  float10 fVar3;
  
                    /* 0x202b0  6  _AIL_3D_rolloff_factor@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar2 = FUN_21112290();
    if (iVar2 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_3D_rolloff_factor(%lX)\r\n",param_1);
    }
  }
  if ((param_1 == 0) || (iVar2 = *(int *)(param_1 * 600 + 0x238 + DAT_2115682c), iVar2 == 0)) {
    fVar3 = (float10)0.0;
  }
  else {
    pcVar1 = *(code **)(iVar2 + 0xe4);
    if (pcVar1 == (code *)0x0) {
      fVar3 = (float10)1.0;
    }
    else {
      fVar3 = (float10)(*pcVar1)();
    }
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21111fc0((float)fVar3);
    fVar3 = (float10)(float)fVar3;
  }
  DAT_2115922c = DAT_2115922c + -1;
  return fVar3;
}



/* ===== 21120390  _AIL_set_3D_rolloff_factor@8  size=218 ===== */

void _AIL_set_3D_rolloff_factor_8(int param_1,float param_2)

{
  code *pcVar1;
  int iVar2;
  
                    /* 0x20390  223  _AIL_set_3D_rolloff_factor@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar2 = FUN_21112290(), iVar2 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_3D_rolloff_factor(%lX,%f)\r\n",param_1,(double)param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (((param_1 != 0) && (iVar2 = *(int *)(param_1 * 600 + 0x238 + DAT_2115682c), iVar2 != 0)) &&
     (pcVar1 = *(code **)(iVar2 + 0xe8), pcVar1 != (code *)0x0)) {
    (*pcVar1)();
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21120470  _AIL_3D_doppler_factor@4  size=214 ===== */

float10 _AIL_3D_doppler_factor_4(int param_1)

{
  code *pcVar1;
  int iVar2;
  float10 fVar3;
  
                    /* 0x20470  2  _AIL_3D_doppler_factor@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar2 = FUN_21112290();
    if (iVar2 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_3D_doppler_factor(%lX)\r\n",param_1);
    }
  }
  if ((param_1 == 0) || (iVar2 = *(int *)(param_1 * 600 + 0x238 + DAT_2115682c), iVar2 == 0)) {
    fVar3 = (float10)0.0;
  }
  else {
    pcVar1 = *(code **)(iVar2 + 0xec);
    if (pcVar1 == (code *)0x0) {
      fVar3 = (float10)1.0;
    }
    else {
      fVar3 = (float10)(*pcVar1)();
    }
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21111fc0((float)fVar3);
    fVar3 = (float10)(float)fVar3;
  }
  DAT_2115922c = DAT_2115922c + -1;
  return fVar3;
}



/* ===== 21120550  _AIL_set_3D_doppler_factor@8  size=218 ===== */

void _AIL_set_3D_doppler_factor_8(int param_1,float param_2)

{
  code *pcVar1;
  int iVar2;
  
                    /* 0x20550  219  _AIL_set_3D_doppler_factor@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar2 = FUN_21112290(), iVar2 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_3D_doppler_factor(%lX,%f)\r\n",param_1,(double)param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (((param_1 != 0) && (iVar2 = *(int *)(param_1 * 600 + 0x238 + DAT_2115682c), iVar2 != 0)) &&
     (pcVar1 = *(code **)(iVar2 + 0xf0), pcVar1 != (code *)0x0)) {
    (*pcVar1)();
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21120630  _AIL_3D_distance_factor@4  size=214 ===== */

float10 _AIL_3D_distance_factor_4(int param_1)

{
  code *pcVar1;
  int iVar2;
  float10 fVar3;
  
                    /* 0x20630  1  _AIL_3D_distance_factor@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar2 = FUN_21112290();
    if (iVar2 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_3D_distance_factor(%lX)\r\n",param_1);
    }
  }
  if ((param_1 == 0) || (iVar2 = *(int *)(param_1 * 600 + 0x238 + DAT_2115682c), iVar2 == 0)) {
    fVar3 = (float10)0.0;
  }
  else {
    pcVar1 = *(code **)(iVar2 + 0xf4);
    if (pcVar1 == (code *)0x0) {
      fVar3 = (float10)1.0;
    }
    else {
      fVar3 = (float10)(*pcVar1)();
    }
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21111fc0((float)fVar3);
    fVar3 = (float10)(float)fVar3;
  }
  DAT_2115922c = DAT_2115922c + -1;
  return fVar3;
}



/* ===== 21120710  _AIL_set_3D_distance_factor@8  size=218 ===== */

void _AIL_set_3D_distance_factor_8(int param_1,float param_2)

{
  code *pcVar1;
  int iVar2;
  
                    /* 0x20710  218  _AIL_set_3D_distance_factor@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar2 = FUN_21112290(), iVar2 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_3D_distance_factor(%lX,%f)\r\n",param_1,(double)param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (((param_1 != 0) && (iVar2 = *(int *)(param_1 * 600 + 0x238 + DAT_2115682c), iVar2 != 0)) &&
     (pcVar1 = *(code **)(iVar2 + 0xf8), pcVar1 != (code *)0x0)) {
    (*pcVar1)();
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 211207f0  _AIL_open_3D_listener@4  size=229 ===== */

int * _AIL_open_3D_listener_4(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
                    /* 0x207f0  123  _AIL_open_3D_listener@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_open_3D_listener(%lX)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  piVar2 = FUN_21104370();
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112050(piVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return piVar2;
}



/* ===== 211208e0  _AIL_close_3D_listener@4  size=217 ===== */

void _AIL_close_3D_listener_4(undefined4 *param_1)

{
  int iVar1;
  
                    /* 0x208e0  53  _AIL_close_3D_listener@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_close_3D_listener(%lX)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (((param_1 != (undefined4 *)0x0) && (param_1[1] != 0)) &&
     (iVar1 = *(int *)(param_1[1] * 600 + 0x238 + DAT_2115682c), iVar1 != 0)) {
    (**(code **)(iVar1 + 0x70))(*param_1);
    _AIL_mem_free_lock_4((int)param_1);
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 211209c0  _AIL_open_3D_object@4  size=229 ===== */

int * _AIL_open_3D_object_4(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
                    /* 0x209c0  124  _AIL_open_3D_object@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_open_3D_object(%lX)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  piVar2 = FUN_211043e0();
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112050(piVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return piVar2;
}



/* ===== 21120ab0  _AIL_close_3D_object@4  size=217 ===== */

void _AIL_close_3D_object_4(undefined4 *param_1)

{
  int iVar1;
  
                    /* 0x20ab0  54  _AIL_close_3D_object@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_close_3D_object(%lX)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (((param_1 != (undefined4 *)0x0) && (param_1[1] != 0)) &&
     (iVar1 = *(int *)(param_1[1] * 600 + 0x238 + DAT_2115682c), iVar1 != 0)) {
    (**(code **)(iVar1 + 0x78))(*param_1);
    _AIL_mem_free_lock_4((int)param_1);
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21120b90  _AIL_set_3D_position@16  size=246 ===== */

void _AIL_set_3D_position_16(undefined4 *param_1,float param_2,float param_3,float param_4)

{
  int iVar1;
  
                    /* 0x20b90  221  _AIL_set_3D_position@16 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_3D_position(%lX,%f,%f,%f)\r\n",param_1,(double)param_2,
             (double)param_3,(double)param_4);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (((param_1 != (undefined4 *)0x0) && (param_1[1] != 0)) &&
     (iVar1 = *(int *)(param_1[1] * 600 + 0x238 + DAT_2115682c), iVar1 != 0)) {
    (**(code **)(iVar1 + 0x7c))(*param_1,param_2,param_3,param_4);
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21120c90  _AIL_set_3D_velocity@20  size=263 ===== */

void _AIL_set_3D_velocity_20(int param_1,float param_2,float param_3,float param_4,float param_5)

{
  int iVar1;
  
                    /* 0x20c90  241  _AIL_set_3D_velocity@20 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_3D_velocity(%lX,%f,%f,%f,%f)\r\n",param_1,(double)param_2,
             (double)param_3,(double)param_4,(double)param_5);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) &&
     (iVar1 = *(int *)(*(int *)(param_1 + 4) * 600 + 0x238 + DAT_2115682c), iVar1 != 0)) {
    (**(code **)(iVar1 + 0x80))();
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21120da0  _AIL_set_3D_velocity_vector@16  size=249 ===== */

void _AIL_set_3D_velocity_vector_16(undefined4 *param_1,float param_2,float param_3,float param_4)

{
  int iVar1;
  
                    /* 0x20da0  242  _AIL_set_3D_velocity_vector@16 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_3D_velocity_vector(%lX,%f,%f,%f)\r\n",param_1,(double)param_2,
             (double)param_3,(double)param_4);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (((param_1 != (undefined4 *)0x0) && (param_1[1] != 0)) &&
     (iVar1 = *(int *)(param_1[1] * 600 + 0x238 + DAT_2115682c), iVar1 != 0)) {
    (**(code **)(iVar1 + 0x84))(*param_1,param_2,param_3,param_4);
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21120ea0  _AIL_set_3D_orientation@28  size=254 ===== */

void _AIL_set_3D_orientation_28
               (undefined4 *param_1,float param_2,float param_3,float param_4,float param_5,
               float param_6,float param_7)

{
  int iVar1;
  
                    /* 0x20ea0  220  _AIL_set_3D_orientation@28 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_3D_orientation(%lX,%f,%f,%f,%f,%f,%f)\r\n",param_1,
             (double)param_2,(double)param_3,(double)param_4,(double)param_5,(double)param_6,
             (double)param_7);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  FUN_21104450(param_4,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21120fb0  _AIL_3D_position@16  size=158 ===== */

void _AIL_3D_position_16(undefined4 *param_1,undefined4 param_2,undefined4 param_3,
                        undefined4 param_4)

{
  int iVar1;
  
                    /* 0x20fb0  4  _AIL_3D_position@16 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_3D_position(%lX,%lX,%lX,%lX)\r\n",param_1,param_2,param_3,param_4);
    }
  }
  if (((param_1 != (undefined4 *)0x0) && (param_1[1] != 0)) &&
     (iVar1 = *(int *)(param_1[1] * 600 + 0x238 + DAT_2115682c), iVar1 != 0)) {
    (**(code **)(iVar1 + 0x8c))(*param_1,param_2,param_3,param_4);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21121050  _AIL_3D_velocity@16  size=158 ===== */

void _AIL_3D_velocity_16(undefined4 *param_1,undefined4 param_2,undefined4 param_3,
                        undefined4 param_4)

{
  int iVar1;
  
                    /* 0x21050  23  _AIL_3D_velocity@16 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_3D_velocity(%lX,%lX,%lX,%lX)\r\n",param_1,param_2,param_3,param_4);
    }
  }
  if (((param_1 != (undefined4 *)0x0) && (param_1[1] != 0)) &&
     (iVar1 = *(int *)(param_1[1] * 600 + 0x238 + DAT_2115682c), iVar1 != 0)) {
    (**(code **)(iVar1 + 0x90))(*param_1,param_2,param_3,param_4);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 211210f0  _AIL_3D_orientation@28  size=188 ===== */

void _AIL_3D_orientation_28
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  
                    /* 0x210f0  3  _AIL_3D_orientation@28 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_3D_orientation(%lX,%lX,%lX,%lX,%lX,%lX,%lX)\r\n",param_1,param_2,
               param_3,param_4,param_5,param_6,param_7);
    }
  }
  if (((param_1 != (undefined4 *)0x0) && (param_1[1] != 0)) &&
     (iVar1 = *(int *)(param_1[1] * 600 + 0x238 + DAT_2115682c), iVar1 != 0)) {
    (**(code **)(iVar1 + 0x94))(*param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 211211b0  _AIL_update_3D_position@8  size=223 ===== */

void _AIL_update_3D_position_8(undefined4 *param_1,float param_2)

{
  int iVar1;
  
                    /* 0x211b0  326  _AIL_update_3D_position@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_update_3D_position(%lX,%f)\r\n",param_1,(double)param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (((param_1 != (undefined4 *)0x0) && (param_1[1] != 0)) &&
     (iVar1 = *(int *)(param_1[1] * 600 + 0x238 + DAT_2115682c), iVar1 != 0)) {
    (**(code **)(iVar1 + 0x98))(*param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21121290  _AIL_auto_update_3D_position@8  size=216 ===== */

void _AIL_auto_update_3D_position_8(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
                    /* 0x21290  49  _AIL_auto_update_3D_position@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_auto_update_3D_position(%lX,%ld)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (((param_1 != (undefined4 *)0x0) && (param_1[1] != 0)) &&
     (iVar1 = *(int *)(param_1[1] * 600 + 0x238 + DAT_2115682c), iVar1 != 0)) {
    (**(code **)(iVar1 + 0x9c))(*param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21121370  _AIL_size_processed_digital_audio@16  size=175 ===== */

int _AIL_size_processed_digital_audio_16
              (int param_1,undefined4 param_2,void *param_3,undefined4 param_4)

{
  int iVar1;
  
                    /* 0x21370  298  _AIL_size_processed_digital_audio@16 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_size_processed_digital_audio(%li,%li,%li,%lX)\r\n",param_1,param_2,
               param_3,param_4);
    }
  }
  iVar1 = FUN_21129fd0(param_3,param_1,(byte)param_2);
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(iVar1);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return iVar1;
}



/* ===== 21121420  _AIL_process_digital_audio@24  size=194 ===== */

int _AIL_process_digital_audio_24
              (int param_1,int param_2,int param_3,uint param_4,int param_5,int param_6)

{
  int iVar1;
  
                    /* 0x21420  133  _AIL_process_digital_audio@24 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_process_digital_audio(%lX,%li,%li,%li,%li,%lX)\r\n",param_1,param_2
               ,param_3,param_4,param_5,param_6);
    }
  }
  iVar1 = FUN_2112a0c0(param_1,param_2,param_3,param_4,param_5,param_6);
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(iVar1);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return iVar1;
}



/* ===== 211214f0  FUN_211214f0  size=259 ===== */

void __thiscall FUN_211214f0(void *this,char param_1)

{
  uint in_EAX;
  uint uVar1;
  undefined4 unaff_EBX;
  uint uVar2;
  
  uVar2 = in_EAX & 0xf0;
  uVar1 = in_EAX & 0xf;
  if (uVar2 == 0xb0) {
    switch(unaff_EBX) {
    case 1:
      *(int *)((int)this + uVar1 * 4 + 0x300) = (int)param_1;
      return;
    case 6:
      *(int *)((int)this + uVar1 * 4 + 0x4c0) = (int)param_1;
      break;
    case 7:
      *(int *)((int)this + uVar1 * 4 + 0x340) = (int)param_1;
      return;
    case 10:
      *(int *)((int)this + uVar1 * 4 + 0x380) = (int)param_1;
      return;
    case 0xb:
      *(int *)((int)this + uVar1 * 4 + 0x3c0) = (int)param_1;
      return;
    case 0x40:
      *(int *)((int)this + uVar1 * 4 + 0x400) = (int)param_1;
      return;
    case 0x5b:
      *(int *)((int)this + uVar1 * 4 + 0x440) = (int)param_1;
      return;
    case 0x5d:
      *(int *)((int)this + uVar1 * 4 + 0x480) = (int)param_1;
      return;
    case 0x6e:
      *(int *)((int)this + uVar1 * 4 + 0xc0) = (int)param_1;
      return;
    case 0x6f:
      *(int *)((int)this + uVar1 * 4 + 0x100) = (int)param_1;
      return;
    case 0x70:
      *(int *)((int)this + uVar1 * 4 + 0x180) = (int)param_1;
      return;
    case 0x72:
      *(int *)((int)this + uVar1 * 4 + 0x1c0) = (int)param_1;
      return;
    case 0x73:
      *(int *)((int)this + uVar1 * 4 + 0x280) = (int)param_1;
      return;
    case 0x77:
      *(int *)((int)this + uVar1 * 4 + 0x2c0) = (int)param_1;
      return;
    }
  }
  else {
    if (uVar2 == 0xc0) {
      *(int *)((int)this + uVar1 * 4) = (int)(char)unaff_EBX;
      return;
    }
    if (uVar2 == 0xe0) {
      *(int *)((int)this + uVar1 * 4 + 0x40) = (int)(char)unaff_EBX;
      *(int *)((int)this + uVar1 * 4 + 0x80) = (int)param_1;
      return;
    }
  }
  return;
}



/* ===== 211216b0  FUN_211216b0  size=33 ===== */

void FUN_211216b0(void)

{
  int *in_EAX;
  int iVar1;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = 0;
  while( true ) {
    if (*in_EAX == -1) {
      return;
    }
    if ((*in_EAX == unaff_EDI) && (in_EAX[1] == unaff_ESI)) break;
    iVar1 = iVar1 + 1;
    in_EAX = in_EAX + 8;
    if (0x1ff < iVar1) {
      return;
    }
  }
  return;
}



/* ===== 211216e0  FUN_211216e0  size=128 ===== */

void __fastcall FUN_211216e0(int param_1)

{
  int iVar1;
  uint unaff_EDI;
  
  iVar1 = *(int *)(param_1 + 0x618 + (unaff_EDI & 0xffff) * 4);
  _AIL_set_sample_volume_pan_12
            (*(undefined4 *)(param_1 + 0x5d4 + unaff_EDI * 4),
             (float)((((*(int *)(param_1 + 0x3d4 + iVar1 * 4) *
                       *(int *)(param_1 + 0x354 + iVar1 * 4)) / 0x7f) *
                     *(int *)(param_1 + 0x718 + unaff_EDI * 4)) / 0x7f) * 0.007874016,
             (float)*(int *)(param_1 + 0x394 + iVar1 * 4) * 0.007874016);
  return;
}



/* ===== 21121760  FUN_21121760  size=207 ===== */

void __cdecl FUN_21121760(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int unaff_ESI;
  
  iVar2 = *(int *)(unaff_ESI + 0x618 + param_1 * 4);
  uVar3 = *(int *)(unaff_ESI + 0x94 + iVar2 * 4) << 7 | *(uint *)(unaff_ESI + 0x54 + iVar2 * 4);
  iVar1 = *(int *)(unaff_ESI + 0x658 + param_1 * 4);
  if ((int)uVar3 < 0x2001) {
    if ((int)uVar3 < 0x2000) {
      iVar4 = 0x2000 - uVar3;
      iVar5 = -1;
    }
    else {
      iVar4 = 0;
      iVar5 = 0;
    }
  }
  else {
    iVar4 = uVar3 - 0x1fff;
    iVar5 = 1;
  }
  iVar5 = *(int *)(unaff_ESI + 0x4d4 + iVar2 * 4) * iVar5 + iVar1;
  if (iVar5 < 0) {
    iVar5 = 0;
  }
  else if (0x7f < iVar5) {
    iVar5 = 0x7f;
  }
  iVar1 = (&DAT_21143868)[iVar1];
  iVar4 = ((&DAT_21143868)[iVar5] - iVar1) * iVar4;
  if (iVar2 == 9) {
    iVar2 = *(int *)(unaff_ESI + 0x6d8 + param_1 * 4);
  }
  else {
    iVar2 = (iVar1 * *(int *)(unaff_ESI + 0x6d8 + param_1 * 4)) /
            (int)(&DAT_21143868)[*(int *)(unaff_ESI + 0x698 + param_1 * 4)];
  }
  _AIL_set_sample_playback_rate_8
            (*(int *)(unaff_ESI + 0x5d4 + param_1 * 4),
             (iVar2 * (((int)(iVar4 + (iVar4 >> 0x1f & 0x1fffU)) >> 0xd) + iVar1)) / iVar1);
  return;
}



/* ===== 21121d50  FUN_21121d50  size=546 ===== */

int * FUN_21121d50(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int unaff_EBX;
  
  piVar1 = (int *)_AIL_mem_alloc_lock_4(0x79c);
  if (piVar1 == (int *)0x0) {
    _AIL_set_error_4("Out of memory.");
    return (int *)0x0;
  }
  piVar1[1] = param_1;
  piVar1[2] = param_2;
  *piVar1 = unaff_EBX;
  *(int **)(unaff_EBX + 0x1a4) = piVar1;
  piVar2 = piVar1 + 0x15;
  iVar3 = 0x10;
  do {
    piVar2[-0x10] = 0;
    *piVar2 = 0;
    piVar2[0x60] = 0;
    piVar2[0x10] = 0x40;
    piVar2[0xc0] = 0x7f;
    piVar2[0xd0] = 0x40;
    piVar2[0xe0] = 0x7f;
    piVar2[0x120] = DAT_21156680;
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  piVar1[0x185] = 0;
  while( true ) {
    iVar3 = 0x10;
    if (param_3 < 0x11) {
      iVar3 = param_3;
    }
    if (iVar3 <= piVar1[0x185]) break;
    iVar3 = _AIL_allocate_sample_handle_4(piVar1[1]);
    piVar1[piVar1[0x185] + 0x175] = iVar3;
    if (piVar1[piVar1[0x185] + 0x175] == 0) {
      _AIL_set_error_4("Could not allocate enough SAMPLE handles.");
      iVar3 = piVar1[0x185] + -1;
      piVar1[0x185] = iVar3;
      while (-1 < iVar3) {
        _AIL_release_sample_handle_4(piVar1[iVar3 + 0x175]);
        iVar3 = piVar1[0x185] + -1;
        piVar1[0x185] = iVar3;
      }
      DAT_2115922c = DAT_2115922c + 1;
      if (((DAT_21159224 != 0) &&
          (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0)))) &&
         (iVar3 = FUN_21112290(), iVar3 != 0)) {
        _fprintf(DAT_2115c0fc,"AIL_mem_free_lock(0x%lX)\r\n",piVar1);
      }
      (*(code *)PTR_FUN_21155bb4)(piVar1);
      DAT_2115922c = DAT_2115922c + -1;
      return (int *)0x0;
    }
    piVar1[0x185] = piVar1[0x185] + 1;
  }
  iVar3 = _AIL_register_event_callback_8(unaff_EBX,&LAB_21121880);
  piVar1[3] = iVar3;
  iVar3 = _AIL_register_timbre_callback_8(unaff_EBX,&LAB_21121830);
  piVar1[4] = iVar3;
  piVar1[0x165] = 0;
  piVar1[0x166] = 0;
  piVar1[0x167] = 0;
  piVar1[0x168] = 0;
  piVar1[0x169] = 0;
  piVar1[0x16a] = 0;
  piVar1[0x16b] = 0;
  piVar1[0x16c] = 0;
  piVar1[0x16d] = 0;
  piVar1[0x16e] = 0;
  piVar1[0x16f] = 0;
  piVar1[0x170] = 0;
  piVar1[0x171] = 0;
  piVar1[0x172] = 0;
  piVar1[0x173] = 0;
  piVar1[0x174] = 0;
  iVar3 = 0;
  if (0 < piVar1[0x185]) {
    piVar2 = piVar1 + 0x186;
    do {
      *piVar2 = -1;
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < piVar1[0x185]);
  }
  piVar1[0x1e6] = 0;
  return piVar1;
}



/* ===== 21121f80  FUN_21121f80  size=79 ===== */

void FUN_21121f80(void)

{
  int *piVar1;
  int *unaff_ESI;
  int iVar2;
  
  if (unaff_ESI != (int *)0x0) {
    iVar2 = 0;
    if (0 < unaff_ESI[0x185]) {
      piVar1 = unaff_ESI + 0x175;
      do {
        _AIL_release_sample_handle_4(*piVar1);
        iVar2 = iVar2 + 1;
        piVar1 = piVar1 + 1;
      } while (iVar2 < unaff_ESI[0x185]);
    }
    _AIL_register_event_callback_8(*unaff_ESI,unaff_ESI[3]);
    _AIL_register_timbre_callback_8(*unaff_ESI,unaff_ESI[4]);
    _AIL_mem_free_lock_4((int)unaff_ESI);
  }
  return;
}



/* ===== 21121fd0  FUN_21121fd0  size=124 ===== */

void __cdecl FUN_21121fd0(uint param_1)

{
  uint in_EAX;
  uint unaff_EBX;
  uint dwMsg;
  int unaff_EDI;
  
  dwMsg = ((param_1 & 0x7f) << 8 | in_EAX & 0x7f) << 8 | unaff_EBX & 0xff;
  if (*(int *)(unaff_EDI + 0x1c4) == 0) {
    if (*(int *)(unaff_EDI + 0x1c8) != -2) {
      midiOutShortMsg(*(HMIDIOUT *)(unaff_EDI + 0x1e0),dwMsg);
    }
    if ((DAT_21156684 != 0) &&
       ((((unaff_EBX & 0xf0) == 0x80 || (((unaff_EBX & 0xf0) == 0x90 && (param_1 == 0)))) &&
        (*(int *)(unaff_EDI + 0x1c8) != -2)))) {
      midiOutShortMsg(*(HMIDIOUT *)(unaff_EDI + 0x1e0),dwMsg);
    }
  }
  return;
}



/* ===== 21122050  FUN_21122050  size=216 ===== */

void __cdecl FUN_21122050(int param_1)

{
  char cVar1;
  undefined1 *in_EAX;
  uint uVar2;
  int iVar3;
  int unaff_EBX;
  undefined1 *puVar4;
  char *pcVar5;
  char *pcVar6;
  
  pcVar5 = in_EAX + 1;
  iVar3 = 4;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    if (-1 < cVar1) break;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined1 *)**(undefined4 **)(unaff_EBX + 0x1d0) = *in_EAX;
  puVar4 = in_EAX + ((param_1 + 1) - (int)pcVar5);
  if ((int)DAT_21156688 <= (int)(in_EAX + ((param_1 + 1) - (int)pcVar5))) {
    puVar4 = DAT_21156688;
  }
  pcVar6 = (char *)(**(int **)(unaff_EBX + 0x1d0) + 1);
  for (uVar2 = (uint)puVar4 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar2 = (uint)puVar4 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  if ((*(int *)(unaff_EBX + 0x198) != 0) && (iVar3 = 0, 0 < (int)puVar4)) {
    do {
      (**(code **)(unaff_EBX + 0x198))();
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)puVar4);
  }
  *(undefined1 **)(*(int *)(unaff_EBX + 0x1d0) + 4) = puVar4;
  if ((*(int *)(unaff_EBX + 0x1c4) == 0) && (*(int *)(unaff_EBX + 0x1c8) != -2)) {
    midiOutLongMsg(*(HMIDIOUT *)(unaff_EBX + 0x1e0),*(LPMIDIHDR *)(unaff_EBX + 0x1d0),0x40);
  }
  return;
}



/* ===== 21122130  FUN_21122130  size=256 ===== */

uint __fastcall FUN_21122130(undefined4 param_1,int param_2)

{
  uint in_EAX;
  uint uVar1;
  uint uVar2;
  
  uVar1 = in_EAX & 0xf0;
  uVar2 = in_EAX & 0xf;
  if (uVar1 == 0xb0) {
    switch(param_1) {
    case 0:
      return *(uint *)(param_2 + 0x240 + uVar2 * 4);
    case 1:
      return *(uint *)(param_2 + 0x300 + uVar2 * 4);
    case 7:
      return *(uint *)(param_2 + 0x340 + uVar2 * 4);
    case 10:
      return *(uint *)(param_2 + 0x380 + uVar2 * 4);
    case 0xb:
      return *(uint *)(param_2 + 0x3c0 + uVar2 * 4);
    case 0x20:
      return *(uint *)(param_2 + 0x200 + uVar2 * 4);
    case 0x40:
      return *(uint *)(param_2 + 0x400 + uVar2 * 4);
    case 0x5b:
      return *(uint *)(param_2 + 0x440 + uVar2 * 4);
    case 0x5d:
      return *(uint *)(param_2 + 0x480 + uVar2 * 4);
    case 100:
      return *(uint *)(param_2 + 0x500 + uVar2 * 4);
    case 0x65:
      return *(uint *)(param_2 + 0x540 + uVar2 * 4);
    case 0x6a:
      return *(uint *)(param_2 + 0x4c0 + uVar2 * 4);
    case 0x6b:
      return *(uint *)(param_2 + 0x140 + uVar2 * 4);
    case 0x6e:
      return *(uint *)(param_2 + 0xc0 + uVar2 * 4);
    case 0x6f:
      return *(uint *)(param_2 + 0x100 + uVar2 * 4);
    case 0x70:
      return *(uint *)(param_2 + 0x180 + uVar2 * 4);
    case 0x72:
      return *(uint *)(param_2 + 0x1c0 + uVar2 * 4);
    case 0x73:
      return *(uint *)(param_2 + 0x280 + uVar2 * 4);
    case 0x77:
      return *(uint *)(param_2 + 0x2c0 + uVar2 * 4);
    }
  }
  else {
    if (uVar1 == 0xc0) {
      return *(uint *)(param_2 + uVar2 * 4);
    }
    if (uVar1 == 0xe0) {
      return *(int *)(param_2 + 0x80 + uVar2 * 4) << 7 | *(uint *)(param_2 + 0x40 + uVar2 * 4);
    }
  }
  return 0xffffffff;
}



/* ===== 21122300  FUN_21122300  size=368 ===== */

void __thiscall FUN_21122300(void *this,undefined4 param_1,char param_2)

{
  uint in_EAX;
  uint uVar1;
  uint uVar2;
  
  uVar2 = in_EAX & 0xf0;
  uVar1 = in_EAX & 0xf;
  if (uVar2 == 0xb0) {
    switch(param_1) {
    case 0:
      *(int *)((int)this + uVar1 * 4 + 0x240) = (int)param_2;
      return;
    case 1:
      *(int *)((int)this + uVar1 * 4 + 0x300) = (int)param_2;
      return;
    case 6:
      if (*(int *)((int)this + uVar1 * 4 + 0x500) != 0) {
        return;
      }
      if (*(int *)((int)this + uVar1 * 4 + 0x540) != 0) {
        return;
      }
    case 0x6a:
      *(int *)((int)this + uVar1 * 4 + 0x4c0) = (int)param_2;
      break;
    case 7:
      *(int *)((int)this + uVar1 * 4 + 0x340) = (int)param_2;
      return;
    case 10:
      *(int *)((int)this + uVar1 * 4 + 0x380) = (int)param_2;
      return;
    case 0xb:
      *(int *)((int)this + uVar1 * 4 + 0x3c0) = (int)param_2;
      return;
    case 0x20:
      *(int *)((int)this + uVar1 * 4 + 0x200) = (int)param_2;
      return;
    case 0x40:
      *(int *)((int)this + uVar1 * 4 + 0x400) = (int)param_2;
      return;
    case 0x5b:
      *(int *)((int)this + uVar1 * 4 + 0x440) = (int)param_2;
      return;
    case 0x5d:
      *(int *)((int)this + uVar1 * 4 + 0x480) = (int)param_2;
      return;
    case 100:
      *(int *)((int)this + uVar1 * 4 + 0x500) = (int)param_2;
      return;
    case 0x65:
      *(int *)((int)this + uVar1 * 4 + 0x540) = (int)param_2;
      return;
    case 0x6b:
      *(int *)((int)this + uVar1 * 4 + 0x140) = (int)param_2;
      return;
    case 0x6e:
      *(int *)((int)this + uVar1 * 4 + 0xc0) = (int)param_2;
      return;
    case 0x6f:
      *(int *)((int)this + uVar1 * 4 + 0x100) = (int)param_2;
      return;
    case 0x70:
      *(int *)((int)this + uVar1 * 4 + 0x180) = (int)param_2;
      return;
    case 0x72:
      *(int *)((int)this + uVar1 * 4 + 0x1c0) = (int)param_2;
      return;
    case 0x73:
      *(int *)((int)this + uVar1 * 4 + 0x280) = (int)param_2;
      return;
    case 0x77:
      *(int *)((int)this + uVar1 * 4 + 0x2c0) = (int)param_2;
      return;
    }
  }
  else {
    if (uVar2 == 0xc0) {
      *(int *)((int)this + uVar1 * 4) = (int)(char)param_1;
      return;
    }
    if (uVar2 == 0xe0) {
      *(int *)((int)this + uVar1 * 4 + 0x40) = (int)(char)param_1;
      *(int *)((int)this + uVar1 * 4 + 0x80) = (int)param_2;
      return;
    }
  }
  return;
}



/* ===== 21122540  FUN_21122540  size=852 ===== */

void __cdecl FUN_21122540(int param_1,uint param_2,undefined4 param_3,uint param_4,int param_5)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  
  iVar4 = *(int *)(param_1 + 4);
  uVar8 = param_2 & 0xf;
  uVar1 = *(uint *)(param_1 + 0x98 + uVar8 * 4);
  uVar5 = param_2 & 0xf0;
  if (uVar5 == 0xb0) {
    if ((param_5 != 0) && (uVar3 = *(uint *)(param_1 + 0x358 + uVar8 * 4), uVar3 != 0xffffffff)) {
      *(undefined4 *)(param_1 + 0x358 + uVar8 * 4) = 0xffffffff;
      param_4 = uVar3;
    }
LAB_211225a7:
    FUN_21122300((void *)(param_1 + 0xd8),param_3,(char)param_4);
  }
  else if ((uVar5 == 0xc0) || (uVar5 == 0xe0)) goto LAB_211225a7;
  if (uVar5 == 0xb0) {
    switch(param_3) {
    case 7:
      param_4 = (int)(*(int *)(iVar4 + 0x1a0) * *(int *)(param_1 + 0x3c) * param_4) / 0x3f01;
      if ((int)param_4 < 0x80) {
        if ((int)param_4 < 0) {
          param_4 = 0;
        }
      }
      else {
        param_4 = 0x7f;
      }
      break;
    case 0x6a:
      uVar3 = uVar8 | 0xb0;
      FUN_21122540(param_1,uVar3,100,0,0);
      FUN_21122540(param_1,uVar3,0x65,0,0);
      FUN_21122540(param_1,uVar3,0x26,0,0);
      break;
    case 0x6c:
      if (*(code **)(param_1 + 0x20) != (code *)0x0) {
        uVar2 = (**(code **)(param_1 + 0x20))(param_1,uVar8,param_4);
        *(undefined4 *)(param_1 + 0x358 + uVar8 * 4) = uVar2;
      }
      break;
    case 0x6d:
      _AIL_branch_index_8((void *)0xb0,param_1,param_4);
      return;
    case 0x6e:
      if ((int)param_4 < 0x40) {
        if (*(int *)(iVar4 + 0x18 + uVar1 * 4) != 1) {
          return;
        }
        FUN_211229a0(uVar8);
        _AIL_release_channel_8(iVar4,uVar1 + 1);
        _AIL_map_sequence_channel_12(param_1,uVar8 + 1,uVar8 + 1);
        return;
      }
      iVar7 = _AIL_lock_channel_4(iVar4);
      if (iVar7 == 0) {
        return;
      }
      _AIL_map_sequence_channel_12(param_1,uVar8 + 1,iVar7);
      *(int *)(iVar4 + 0x54 + iVar7 * 4) = param_1;
      return;
    case 0x6f:
      if (*(int *)(iVar4 + 0x18 + uVar1 * 4) == 1) {
        return;
      }
      *(uint *)(iVar4 + 0x18 + uVar1 * 4) = ((int)param_4 < 0x40) - 1 & 2;
      return;
    case 0x73:
      if (*(int *)(param_1 + 0x1c) != 0) {
        *(uint *)(param_1 + 0x358 + uVar8 * 4) = (uint)*(byte *)(*(int *)(param_1 + 0x1c) + param_4)
        ;
      }
      break;
    case 0x74:
      iVar4 = 0;
      piVar6 = (int *)(param_1 + 0x88);
      do {
        if (*piVar6 == -1) break;
        iVar4 = iVar4 + 1;
        piVar6 = piVar6 + 1;
      } while (iVar4 < 4);
      if (iVar4 == 4) {
        return;
      }
      *(uint *)(param_1 + 0x88 + iVar4 * 4) = param_4;
      *(undefined4 *)(param_1 + 0x78 + iVar4 * 4) = *(undefined4 *)(param_1 + 0x18);
      return;
    case 0x75:
      iVar4 = 3;
      piVar6 = (int *)(param_1 + 0x94);
      do {
        if (*piVar6 != -1) break;
        iVar4 = iVar4 + -1;
        piVar6 = piVar6 + -1;
      } while (-1 < iVar4);
      if (0x3f < (int)param_4) {
        if (iVar4 == -1) {
          return;
        }
        iVar7 = *(int *)(param_1 + 0x88 + iVar4 * 4);
        if (iVar7 == 0) {
          *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x78 + iVar4 * 4);
          return;
        }
        iVar7 = iVar7 + -1;
        *(int *)(param_1 + 0x88 + iVar4 * 4) = iVar7;
        if (iVar7 != 0) {
          *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x78 + iVar4 * 4);
          return;
        }
      }
      *(undefined4 *)(param_1 + 0x88 + iVar4 * 4) = 0xffffffff;
      return;
    case 0x76:
      *(undefined4 *)(param_1 + 0x60) = 0;
      *(undefined4 *)(param_1 + 100) = 0;
      *(int *)(param_1 + 0x70) = -*(int *)(param_1 + 0x6c);
      if (*(code **)(param_1 + 0x28) == (code *)0x0) {
        return;
      }
      (**(code **)(param_1 + 0x28))(iVar4,param_1,0,0);
      return;
    case 0x77:
      if (*(code **)(param_1 + 0x24) == (code *)0x0) {
        return;
      }
      (**(code **)(param_1 + 0x24))(param_1,uVar8,param_4);
      return;
    }
  }
  if ((*(int *)(iVar4 + 0x18 + uVar1 * 4) == 1) && (*(int *)(iVar4 + 0x58 + uVar1 * 4) != param_1))
  {
    return;
  }
  if (uVar5 == 0x90) {
    iVar7 = *(int *)(iVar4 + 0x158 + uVar1 * 4) + 1;
  }
  else {
    if (uVar5 != 0x80) goto LAB_2112283f;
    iVar7 = *(int *)(iVar4 + 0x158 + uVar1 * 4) + -1;
  }
  *(int *)(iVar4 + 0x158 + uVar1 * 4) = iVar7;
LAB_2112283f:
  *(int *)(iVar4 + 0xd8 + uVar1 * 4) = param_1;
  if (((uVar5 != 0x90) || (*(int *)(param_1 + 0x218 + uVar8 * 4) < 0x40)) &&
     ((*(code **)(iVar4 + 0x198) == (code *)0x0 ||
      (iVar4 = (**(code **)(iVar4 + 0x198))(iVar4,param_1,uVar1 | uVar5,param_3,param_4), iVar4 == 0
      )))) {
    FUN_21121fd0(param_4);
  }
  return;
}



/* ===== 21122940  FUN_21122940  size=96 ===== */

void FUN_21122940(void)

{
  int unaff_EBX;
  int iVar1;
  uint *puVar2;
  int iVar3;
  
  iVar3 = 0;
  puVar2 = (uint *)(unaff_EBX + 0x65c);
  iVar1 = 0x20;
  do {
    if (*puVar2 != 0xffffffff) {
      FUN_21122540(unaff_EBX,*puVar2 | 0x80,puVar2[0x20],0,0);
      *puVar2 = 0xffffffff;
      iVar3 = iVar3 + 1;
    }
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *(undefined4 *)(unaff_EBX + 0x658) = 0;
  if ((iVar3 != 0) && (DAT_211591b0 == 0)) {
    _AIL_delay_4(3);
  }
  return;
}



/* ===== 211229a0  FUN_211229a0  size=66 ===== */

void __cdecl FUN_211229a0(int param_1)

{
  int iVar1;
  uint *puVar2;
  int unaff_EDI;
  
  puVar2 = (uint *)(unaff_EDI + 0x65c);
  iVar1 = 0x20;
  do {
    if (*puVar2 == param_1) {
      FUN_21122540(unaff_EDI,*puVar2 | 0x80,puVar2[0x20],0,0);
      *puVar2 = 0xffffffff;
    }
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



/* ===== 211229f0  FUN_211229f0  size=563 ===== */

void FUN_211229f0(void)

{
  uint uVar1;
  int iVar2;
  uint in_EAX;
  int unaff_EDI;
  
  uVar1 = *(uint *)(unaff_EDI + 0x2d8 + in_EAX * 4);
  if (uVar1 != 0xffffffff) {
    FUN_21122540(unaff_EDI,in_EAX | 0xb0,0x20,uVar1,0);
  }
  uVar1 = *(uint *)(unaff_EDI + 0x318 + in_EAX * 4);
  if (uVar1 != 0xffffffff) {
    FUN_21122540(unaff_EDI,in_EAX | 0xb0,0,uVar1,0);
  }
  uVar1 = *(uint *)(unaff_EDI + 0x298 + in_EAX * 4);
  if (uVar1 != 0xffffffff) {
    FUN_21122540(unaff_EDI,in_EAX | 0xb0,0x72,uVar1,0);
  }
  iVar2 = *(int *)(unaff_EDI + 0xd8 + in_EAX * 4);
  if (iVar2 != -1) {
    FUN_21122540(unaff_EDI,in_EAX | 0xc0,iVar2,0,0);
  }
  uVar1 = *(uint *)(unaff_EDI + 0x158 + in_EAX * 4);
  if (uVar1 != 0xffffffff) {
    FUN_21122540(unaff_EDI,in_EAX | 0xe0,*(undefined4 *)(unaff_EDI + 0x118 + in_EAX * 4),uVar1,0);
  }
  uVar1 = *(uint *)(unaff_EDI + 0x218 + in_EAX * 4);
  if (uVar1 != 0xffffffff) {
    FUN_21122540(unaff_EDI,in_EAX | 0xb0,0x6b,uVar1,0);
  }
  uVar1 = *(uint *)(unaff_EDI + 0x1d8 + in_EAX * 4);
  if (uVar1 != 0xffffffff) {
    FUN_21122540(unaff_EDI,in_EAX | 0xb0,0x6f,uVar1,0);
  }
  uVar1 = *(uint *)(unaff_EDI + 600 + in_EAX * 4);
  if (uVar1 != 0xffffffff) {
    FUN_21122540(unaff_EDI,in_EAX | 0xb0,0x70,uVar1,0);
  }
  uVar1 = *(uint *)(unaff_EDI + 0x3d8 + in_EAX * 4);
  if (uVar1 != 0xffffffff) {
    FUN_21122540(unaff_EDI,in_EAX | 0xb0,1,uVar1,0);
  }
  uVar1 = *(uint *)(unaff_EDI + 0x418 + in_EAX * 4);
  if (uVar1 != 0xffffffff) {
    FUN_21122540(unaff_EDI,in_EAX | 0xb0,7,uVar1,0);
  }
  uVar1 = *(uint *)(unaff_EDI + 0x458 + in_EAX * 4);
  if (uVar1 != 0xffffffff) {
    FUN_21122540(unaff_EDI,in_EAX | 0xb0,10,uVar1,0);
  }
  uVar1 = *(uint *)(unaff_EDI + 0x498 + in_EAX * 4);
  if (uVar1 != 0xffffffff) {
    FUN_21122540(unaff_EDI,in_EAX | 0xb0,0xb,uVar1,0);
  }
  uVar1 = *(uint *)(unaff_EDI + 0x4d8 + in_EAX * 4);
  if (uVar1 != 0xffffffff) {
    FUN_21122540(unaff_EDI,in_EAX | 0xb0,0x40,uVar1,0);
  }
  uVar1 = *(uint *)(unaff_EDI + 0x518 + in_EAX * 4);
  if (uVar1 != 0xffffffff) {
    FUN_21122540(unaff_EDI,in_EAX | 0xb0,0x5b,uVar1,0);
  }
  uVar1 = *(uint *)(unaff_EDI + 0x558 + in_EAX * 4);
  if (uVar1 != 0xffffffff) {
    FUN_21122540(unaff_EDI,in_EAX | 0xb0,0x5d,uVar1,0);
  }
  uVar1 = *(uint *)(unaff_EDI + 0x598 + in_EAX * 4);
  if (uVar1 != 0xffffffff) {
    FUN_21122540(unaff_EDI,in_EAX | 0xb0,0x6a,uVar1,0);
  }
  return;
}



/* ===== 21122c30  FUN_21122c30  size=4157 ===== */

void __cdecl FUN_21122c30(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int unaff_ESI;
  uint uVar6;
  uint local_10;
  char local_c;
  char local_8;
  
  local_10 = 0;
  do {
    uVar1 = *(uint *)(param_2 + 0x200 + local_10 * 4);
    if ((uVar1 != *(uint *)(param_1 + 0x200 + local_10 * 4)) && (uVar1 != 0xffffffff)) {
      iVar4 = *(int *)(unaff_ESI + 4);
      uVar3 = local_10 & 0xf;
      iVar2 = *(int *)(unaff_ESI + 0x98 + uVar3 * 4);
      uVar6 = local_10 & 0xf0 | 0xb0;
      if ((uVar6 == 0xb0) || ((uVar6 == 0xc0 || (uVar6 == 0xe0)))) {
        local_c = (char)uVar1;
        if (uVar6 == 0xb0) {
          *(int *)(unaff_ESI + 0x2d8 + uVar3 * 4) = (int)local_c;
        }
        else if (uVar6 == 0xc0) {
          *(undefined4 *)(unaff_ESI + 0xd8 + uVar3 * 4) = 0x20;
        }
        else if (uVar6 == 0xe0) {
          *(undefined4 *)(unaff_ESI + 0x118 + uVar3 * 4) = 0x20;
          *(int *)(unaff_ESI + 0x158 + uVar3 * 4) = (int)local_c;
        }
      }
      if ((*(int *)(iVar4 + 0x18 + iVar2 * 4) != 1) ||
         (*(int *)(iVar4 + 0x58 + iVar2 * 4) == unaff_ESI)) {
        if (uVar6 == 0x90) {
          iVar5 = *(int *)(iVar4 + 0x158 + iVar2 * 4) + 1;
LAB_21122d2b:
          *(int *)(iVar4 + 0x158 + iVar2 * 4) = iVar5;
        }
        else if (uVar6 == 0x80) {
          iVar5 = *(int *)(iVar4 + 0x158 + iVar2 * 4) + -1;
          goto LAB_21122d2b;
        }
        *(int *)(iVar4 + 0xd8 + iVar2 * 4) = unaff_ESI;
        if (((uVar6 != 0x90) || (*(int *)(unaff_ESI + 0x218 + uVar3 * 4) < 0x40)) &&
           ((*(code **)(iVar4 + 0x198) == (code *)0x0 ||
            (iVar4 = (**(code **)(iVar4 + 0x198))(iVar4), iVar4 == 0)))) {
          FUN_21121fd0(uVar1);
        }
      }
    }
    uVar1 = *(uint *)(param_2 + 0x240 + local_10 * 4);
    if ((uVar1 != *(uint *)(param_1 + 0x240 + local_10 * 4)) && (uVar1 != 0xffffffff)) {
      iVar4 = *(int *)(unaff_ESI + 4);
      uVar3 = local_10 & 0xf;
      iVar2 = *(int *)(unaff_ESI + 0x98 + uVar3 * 4);
      uVar6 = local_10 & 0xf0 | 0xb0;
      if ((uVar6 == 0xb0) || ((uVar6 == 0xc0 || (uVar6 == 0xe0)))) {
        local_8 = (char)uVar1;
        if (uVar6 == 0xb0) {
          *(int *)(unaff_ESI + 0x318 + uVar3 * 4) = (int)local_8;
        }
        else if (uVar6 == 0xc0) {
          *(undefined4 *)(unaff_ESI + 0xd8 + uVar3 * 4) = 0;
        }
        else if (uVar6 == 0xe0) {
          *(undefined4 *)(unaff_ESI + 0x118 + uVar3 * 4) = 0;
          *(int *)(unaff_ESI + 0x158 + uVar3 * 4) = (int)local_8;
        }
      }
      if ((*(int *)(iVar4 + 0x18 + iVar2 * 4) != 1) ||
         (*(int *)(iVar4 + 0x58 + iVar2 * 4) == unaff_ESI)) {
        if (uVar6 == 0x90) {
          iVar5 = *(int *)(iVar4 + 0x158 + iVar2 * 4) + 1;
LAB_21122e77:
          *(int *)(iVar4 + 0x158 + iVar2 * 4) = iVar5;
        }
        else if (uVar6 == 0x80) {
          iVar5 = *(int *)(iVar4 + 0x158 + iVar2 * 4) + -1;
          goto LAB_21122e77;
        }
        *(int *)(iVar4 + 0xd8 + iVar2 * 4) = unaff_ESI;
        if (((uVar6 != 0x90) || (*(int *)(unaff_ESI + 0x218 + uVar3 * 4) < 0x40)) &&
           ((*(code **)(iVar4 + 0x198) == (code *)0x0 ||
            (iVar4 = (**(code **)(iVar4 + 0x198))(iVar4), iVar4 == 0)))) {
          FUN_21121fd0(uVar1);
        }
      }
    }
    uVar1 = *(uint *)(param_2 + 0x1c0 + local_10 * 4);
    if ((uVar1 != *(uint *)(param_1 + 0x1c0 + local_10 * 4)) && (uVar1 != 0xffffffff)) {
      iVar4 = *(int *)(unaff_ESI + 4);
      uVar3 = local_10 & 0xf;
      iVar2 = *(int *)(unaff_ESI + 0x98 + uVar3 * 4);
      uVar6 = local_10 & 0xf0 | 0xb0;
      if ((uVar6 == 0xb0) || ((uVar6 == 0xc0 || (uVar6 == 0xe0)))) {
        local_8 = (char)uVar1;
        if (uVar6 == 0xb0) {
          *(int *)(unaff_ESI + 0x298 + uVar3 * 4) = (int)local_8;
        }
        else if (uVar6 == 0xc0) {
          *(undefined4 *)(unaff_ESI + 0xd8 + uVar3 * 4) = 0x72;
        }
        else if (uVar6 == 0xe0) {
          *(undefined4 *)(unaff_ESI + 0x118 + uVar3 * 4) = 0x72;
          *(int *)(unaff_ESI + 0x158 + uVar3 * 4) = (int)local_8;
        }
      }
      if ((*(int *)(iVar4 + 0x18 + iVar2 * 4) != 1) ||
         (*(int *)(iVar4 + 0x58 + iVar2 * 4) == unaff_ESI)) {
        if (uVar6 == 0x90) {
          iVar5 = *(int *)(iVar4 + 0x158 + iVar2 * 4) + 1;
LAB_21122fc7:
          *(int *)(iVar4 + 0x158 + iVar2 * 4) = iVar5;
        }
        else if (uVar6 == 0x80) {
          iVar5 = *(int *)(iVar4 + 0x158 + iVar2 * 4) + -1;
          goto LAB_21122fc7;
        }
        *(int *)(iVar4 + 0xd8 + iVar2 * 4) = unaff_ESI;
        if (((uVar6 != 0x90) || (*(int *)(unaff_ESI + 0x218 + uVar3 * 4) < 0x40)) &&
           ((*(code **)(iVar4 + 0x198) == (code *)0x0 ||
            (iVar4 = (**(code **)(iVar4 + 0x198))(iVar4), iVar4 == 0)))) {
          FUN_21121fd0(uVar1);
        }
      }
    }
    iVar4 = *(int *)(param_2 + local_10 * 4);
    if ((iVar4 != *(int *)(param_1 + local_10 * 4)) && (iVar4 != -1)) {
      FUN_21122540(unaff_ESI,local_10 | 0xc0,iVar4,0,0);
    }
    uVar1 = *(uint *)(param_2 + 0x80 + local_10 * 4);
    if ((uVar1 != *(uint *)(param_1 + 0x80 + local_10 * 4)) && (uVar1 != 0xffffffff)) {
      FUN_21122540(unaff_ESI,local_10 | 0xe0,*(undefined4 *)(param_2 + 0x40 + local_10 * 4),uVar1,0)
      ;
    }
    uVar1 = *(uint *)(param_2 + 0x140 + local_10 * 4);
    if ((uVar1 != *(uint *)(param_1 + 0x140 + local_10 * 4)) && (uVar1 != 0xffffffff)) {
      iVar4 = *(int *)(unaff_ESI + 4);
      uVar3 = local_10 & 0xf;
      iVar2 = *(int *)(unaff_ESI + 0x98 + uVar3 * 4);
      uVar6 = local_10 & 0xf0 | 0xb0;
      if ((uVar6 == 0xb0) || ((uVar6 == 0xc0 || (uVar6 == 0xe0)))) {
        local_8 = (char)uVar1;
        if (uVar6 == 0xb0) {
          *(int *)(unaff_ESI + 0x218 + uVar3 * 4) = (int)local_8;
        }
        else if (uVar6 == 0xc0) {
          *(undefined4 *)(unaff_ESI + 0xd8 + uVar3 * 4) = 0x6b;
        }
        else if (uVar6 == 0xe0) {
          *(undefined4 *)(unaff_ESI + 0x118 + uVar3 * 4) = 0x6b;
          *(int *)(unaff_ESI + 0x158 + uVar3 * 4) = (int)local_8;
        }
      }
      if ((*(int *)(iVar4 + 0x18 + iVar2 * 4) != 1) ||
         (*(int *)(iVar4 + 0x58 + iVar2 * 4) == unaff_ESI)) {
        if (uVar6 == 0x90) {
          iVar5 = *(int *)(iVar4 + 0x158 + iVar2 * 4) + 1;
LAB_21123167:
          *(int *)(iVar4 + 0x158 + iVar2 * 4) = iVar5;
        }
        else if (uVar6 == 0x80) {
          iVar5 = *(int *)(iVar4 + 0x158 + iVar2 * 4) + -1;
          goto LAB_21123167;
        }
        *(int *)(iVar4 + 0xd8 + iVar2 * 4) = unaff_ESI;
        if (((uVar6 != 0x90) || (*(int *)(unaff_ESI + 0x218 + uVar3 * 4) < 0x40)) &&
           ((*(code **)(iVar4 + 0x198) == (code *)0x0 ||
            (iVar4 = (**(code **)(iVar4 + 0x198))(iVar4), iVar4 == 0)))) {
          FUN_21121fd0(uVar1);
        }
      }
    }
    uVar1 = *(uint *)(param_2 + 0x100 + local_10 * 4);
    if ((uVar1 != *(uint *)(param_1 + 0x100 + local_10 * 4)) && (uVar1 != 0xffffffff)) {
      iVar4 = *(int *)(unaff_ESI + 4);
      uVar6 = local_10 & 0xf0 | 0xb0;
      uVar3 = local_10 & 0xf;
      iVar2 = *(int *)(unaff_ESI + 0x98 + uVar3 * 4);
      if ((uVar6 == 0xb0) || ((uVar6 == 0xc0 || (uVar6 == 0xe0)))) {
        local_c = (char)uVar1;
        if (uVar6 == 0xb0) {
          *(int *)(unaff_ESI + 0x1d8 + uVar3 * 4) = (int)local_c;
        }
        else if (uVar6 == 0xc0) {
          *(undefined4 *)(unaff_ESI + 0xd8 + uVar3 * 4) = 0x6f;
        }
        else if (uVar6 == 0xe0) {
          *(undefined4 *)(unaff_ESI + 0x118 + uVar3 * 4) = 0x6f;
          *(int *)(unaff_ESI + 0x158 + uVar3 * 4) = (int)local_c;
        }
      }
      if (uVar6 == 0xb0) {
        if (*(int *)(iVar4 + 0x18 + iVar2 * 4) != 1) {
          *(uint *)(iVar4 + 0x18 + iVar2 * 4) = ((int)uVar1 < 0x40) - 1 & 2;
        }
      }
      else if ((*(int *)(iVar4 + 0x18 + iVar2 * 4) != 1) ||
              (*(int *)(iVar4 + 0x58 + iVar2 * 4) == unaff_ESI)) {
        if (uVar6 == 0x90) {
          iVar5 = *(int *)(iVar4 + 0x158 + iVar2 * 4) + 1;
LAB_211232d0:
          *(int *)(iVar4 + 0x158 + iVar2 * 4) = iVar5;
        }
        else if (uVar6 == 0x80) {
          iVar5 = *(int *)(iVar4 + 0x158 + iVar2 * 4) + -1;
          goto LAB_211232d0;
        }
        *(int *)(iVar4 + 0xd8 + iVar2 * 4) = unaff_ESI;
        if (((uVar6 != 0x90) || (*(int *)(unaff_ESI + 0x218 + uVar3 * 4) < 0x40)) &&
           ((*(code **)(iVar4 + 0x198) == (code *)0x0 ||
            (iVar4 = (**(code **)(iVar4 + 0x198))(iVar4), iVar4 == 0)))) {
          FUN_21121fd0(uVar1);
        }
      }
    }
    uVar1 = *(uint *)(param_2 + 0x180 + local_10 * 4);
    if ((uVar1 != *(uint *)(param_1 + 0x180 + local_10 * 4)) && (uVar1 != 0xffffffff)) {
      iVar4 = *(int *)(unaff_ESI + 4);
      uVar3 = local_10 & 0xf;
      iVar2 = *(int *)(unaff_ESI + 0x98 + uVar3 * 4);
      uVar6 = local_10 & 0xf0 | 0xb0;
      if ((uVar6 == 0xb0) || ((uVar6 == 0xc0 || (uVar6 == 0xe0)))) {
        local_8 = (char)uVar1;
        if (uVar6 == 0xb0) {
          *(int *)(unaff_ESI + 600 + uVar3 * 4) = (int)local_8;
        }
        else if (uVar6 == 0xc0) {
          *(undefined4 *)(unaff_ESI + 0xd8 + uVar3 * 4) = 0x70;
        }
        else if (uVar6 == 0xe0) {
          *(undefined4 *)(unaff_ESI + 0x118 + uVar3 * 4) = 0x70;
          *(int *)(unaff_ESI + 0x158 + uVar3 * 4) = (int)local_8;
        }
      }
      if ((*(int *)(iVar4 + 0x18 + iVar2 * 4) != 1) ||
         (*(int *)(iVar4 + 0x58 + iVar2 * 4) == unaff_ESI)) {
        if (uVar6 == 0x90) {
          iVar5 = *(int *)(iVar4 + 0x158 + iVar2 * 4) + 1;
LAB_21123413:
          *(int *)(iVar4 + 0x158 + iVar2 * 4) = iVar5;
        }
        else if (uVar6 == 0x80) {
          iVar5 = *(int *)(iVar4 + 0x158 + iVar2 * 4) + -1;
          goto LAB_21123413;
        }
        *(int *)(iVar4 + 0xd8 + iVar2 * 4) = unaff_ESI;
        if (((uVar6 != 0x90) || (*(int *)(unaff_ESI + 0x218 + uVar3 * 4) < 0x40)) &&
           ((*(code **)(iVar4 + 0x198) == (code *)0x0 ||
            (iVar4 = (**(code **)(iVar4 + 0x198))(iVar4), iVar4 == 0)))) {
          FUN_21121fd0(uVar1);
        }
      }
    }
    uVar1 = *(uint *)(param_2 + 0x300 + local_10 * 4);
    if ((uVar1 != *(uint *)(param_1 + 0x300 + local_10 * 4)) && (uVar1 != 0xffffffff)) {
      iVar4 = *(int *)(unaff_ESI + 4);
      uVar6 = local_10 & 0xf0 | 0xb0;
      uVar3 = local_10 & 0xf;
      iVar2 = *(int *)(unaff_ESI + 0x98 + uVar3 * 4);
      if ((uVar6 == 0xb0) || ((uVar6 == 0xc0 || (uVar6 == 0xe0)))) {
        local_8 = (char)uVar1;
        if (uVar6 == 0xb0) {
          *(int *)(unaff_ESI + 0x3d8 + uVar3 * 4) = (int)local_8;
        }
        else if (uVar6 == 0xc0) {
          *(undefined4 *)(unaff_ESI + 0xd8 + uVar3 * 4) = 1;
        }
        else if (uVar6 == 0xe0) {
          *(undefined4 *)(unaff_ESI + 0x118 + uVar3 * 4) = 1;
          *(int *)(unaff_ESI + 0x158 + uVar3 * 4) = (int)local_8;
        }
      }
      if ((*(int *)(iVar4 + 0x18 + iVar2 * 4) != 1) ||
         (*(int *)(iVar4 + 0x58 + iVar2 * 4) == unaff_ESI)) {
        if (uVar6 == 0x90) {
          iVar5 = *(int *)(iVar4 + 0x158 + iVar2 * 4) + 1;
LAB_21123554:
          *(int *)(iVar4 + 0x158 + iVar2 * 4) = iVar5;
        }
        else if (uVar6 == 0x80) {
          iVar5 = *(int *)(iVar4 + 0x158 + iVar2 * 4) + -1;
          goto LAB_21123554;
        }
        *(int *)(iVar4 + 0xd8 + iVar2 * 4) = unaff_ESI;
        if (((uVar6 != 0x90) || (*(int *)(unaff_ESI + 0x218 + uVar3 * 4) < 0x40)) &&
           ((*(code **)(iVar4 + 0x198) == (code *)0x0 ||
            (iVar4 = (**(code **)(iVar4 + 0x198))(iVar4), iVar4 == 0)))) {
          FUN_21121fd0(uVar1);
        }
      }
    }
    uVar1 = *(uint *)(param_2 + 0x340 + local_10 * 4);
    if ((uVar1 != *(uint *)(param_1 + 0x340 + local_10 * 4)) && (uVar1 != 0xffffffff)) {
      FUN_21122540(unaff_ESI,local_10 | 0xb0,7,uVar1,0);
    }
    uVar1 = *(uint *)(param_2 + 0x380 + local_10 * 4);
    if ((uVar1 != *(uint *)(param_1 + 0x380 + local_10 * 4)) && (uVar1 != 0xffffffff)) {
      iVar4 = *(int *)(unaff_ESI + 4);
      uVar3 = local_10 & 0xf;
      iVar2 = *(int *)(unaff_ESI + 0x98 + uVar3 * 4);
      uVar6 = local_10 & 0xf0 | 0xb0;
      if ((uVar6 == 0xb0) || ((uVar6 == 0xc0 || (uVar6 == 0xe0)))) {
        local_8 = (char)uVar1;
        if (uVar6 == 0xb0) {
          *(int *)(unaff_ESI + 0x458 + uVar3 * 4) = (int)local_8;
        }
        else if (uVar6 == 0xc0) {
          *(undefined4 *)(unaff_ESI + 0xd8 + uVar3 * 4) = 10;
        }
        else if (uVar6 == 0xe0) {
          *(undefined4 *)(unaff_ESI + 0x118 + uVar3 * 4) = 10;
          *(int *)(unaff_ESI + 0x158 + uVar3 * 4) = (int)local_8;
        }
      }
      if ((*(int *)(iVar4 + 0x18 + iVar2 * 4) != 1) ||
         (*(int *)(iVar4 + 0x58 + iVar2 * 4) == unaff_ESI)) {
        if (uVar6 == 0x90) {
          iVar5 = *(int *)(iVar4 + 0x158 + iVar2 * 4) + 1;
LAB_211236d3:
          *(int *)(iVar4 + 0x158 + iVar2 * 4) = iVar5;
        }
        else if (uVar6 == 0x80) {
          iVar5 = *(int *)(iVar4 + 0x158 + iVar2 * 4) + -1;
          goto LAB_211236d3;
        }
        *(int *)(iVar4 + 0xd8 + iVar2 * 4) = unaff_ESI;
        if (((uVar6 != 0x90) || (*(int *)(unaff_ESI + 0x218 + uVar3 * 4) < 0x40)) &&
           ((*(code **)(iVar4 + 0x198) == (code *)0x0 ||
            (iVar4 = (**(code **)(iVar4 + 0x198))(iVar4), iVar4 == 0)))) {
          FUN_21121fd0(uVar1);
        }
      }
    }
    uVar1 = *(uint *)(param_2 + 0x3c0 + local_10 * 4);
    if ((uVar1 != *(uint *)(param_1 + 0x3c0 + local_10 * 4)) && (uVar1 != 0xffffffff)) {
      iVar4 = *(int *)(unaff_ESI + 4);
      uVar6 = local_10 & 0xf0 | 0xb0;
      uVar3 = local_10 & 0xf;
      iVar2 = *(int *)(unaff_ESI + 0x98 + uVar3 * 4);
      if ((uVar6 == 0xb0) || ((uVar6 == 0xc0 || (uVar6 == 0xe0)))) {
        local_8 = (char)uVar1;
        if (uVar6 == 0xb0) {
          *(int *)(unaff_ESI + 0x498 + uVar3 * 4) = (int)local_8;
        }
        else if (uVar6 == 0xc0) {
          *(undefined4 *)(unaff_ESI + 0xd8 + uVar3 * 4) = 0xb;
        }
        else if (uVar6 == 0xe0) {
          *(undefined4 *)(unaff_ESI + 0x118 + uVar3 * 4) = 0xb;
          *(int *)(unaff_ESI + 0x158 + uVar3 * 4) = (int)local_8;
        }
      }
      if ((*(int *)(iVar4 + 0x18 + iVar2 * 4) != 1) ||
         (*(int *)(iVar4 + 0x58 + iVar2 * 4) == unaff_ESI)) {
        if (uVar6 == 0x90) {
          iVar5 = *(int *)(iVar4 + 0x158 + iVar2 * 4) + 1;
LAB_21123814:
          *(int *)(iVar4 + 0x158 + iVar2 * 4) = iVar5;
        }
        else if (uVar6 == 0x80) {
          iVar5 = *(int *)(iVar4 + 0x158 + iVar2 * 4) + -1;
          goto LAB_21123814;
        }
        *(int *)(iVar4 + 0xd8 + iVar2 * 4) = unaff_ESI;
        if (((uVar6 != 0x90) || (*(int *)(unaff_ESI + 0x218 + uVar3 * 4) < 0x40)) &&
           ((*(code **)(iVar4 + 0x198) == (code *)0x0 ||
            (iVar4 = (**(code **)(iVar4 + 0x198))(iVar4), iVar4 == 0)))) {
          FUN_21121fd0(uVar1);
        }
      }
    }
    uVar1 = *(uint *)(param_2 + 0x400 + local_10 * 4);
    if ((uVar1 != *(uint *)(param_1 + 0x400 + local_10 * 4)) && (uVar1 != 0xffffffff)) {
      iVar4 = *(int *)(unaff_ESI + 4);
      uVar6 = local_10 & 0xf0 | 0xb0;
      uVar3 = local_10 & 0xf;
      iVar2 = *(int *)(unaff_ESI + 0x98 + uVar3 * 4);
      if ((uVar6 == 0xb0) || ((uVar6 == 0xc0 || (uVar6 == 0xe0)))) {
        local_8 = (char)uVar1;
        if (uVar6 == 0xb0) {
          *(int *)(unaff_ESI + 0x4d8 + uVar3 * 4) = (int)local_8;
        }
        else if (uVar6 == 0xc0) {
          *(undefined4 *)(unaff_ESI + 0xd8 + uVar3 * 4) = 0x40;
        }
        else if (uVar6 == 0xe0) {
          *(undefined4 *)(unaff_ESI + 0x118 + uVar3 * 4) = 0x40;
          *(int *)(unaff_ESI + 0x158 + uVar3 * 4) = (int)local_8;
        }
      }
      if ((*(int *)(iVar4 + 0x18 + iVar2 * 4) != 1) ||
         (*(int *)(iVar4 + 0x58 + iVar2 * 4) == unaff_ESI)) {
        if (uVar6 == 0x90) {
          iVar5 = *(int *)(iVar4 + 0x158 + iVar2 * 4) + 1;
LAB_2112394f:
          *(int *)(iVar4 + 0x158 + iVar2 * 4) = iVar5;
        }
        else if (uVar6 == 0x80) {
          iVar5 = *(int *)(iVar4 + 0x158 + iVar2 * 4) + -1;
          goto LAB_2112394f;
        }
        *(int *)(iVar4 + 0xd8 + iVar2 * 4) = unaff_ESI;
        if (((uVar6 != 0x90) || (*(int *)(unaff_ESI + 0x218 + uVar3 * 4) < 0x40)) &&
           ((*(code **)(iVar4 + 0x198) == (code *)0x0 ||
            (iVar4 = (**(code **)(iVar4 + 0x198))(iVar4), iVar4 == 0)))) {
          FUN_21121fd0(uVar1);
        }
      }
    }
    uVar1 = *(uint *)(param_2 + 0x440 + local_10 * 4);
    if ((uVar1 != *(uint *)(param_1 + 0x440 + local_10 * 4)) && (uVar1 != 0xffffffff)) {
      iVar4 = *(int *)(unaff_ESI + 4);
      uVar6 = local_10 & 0xf0 | 0xb0;
      uVar3 = local_10 & 0xf;
      iVar2 = *(int *)(unaff_ESI + 0x98 + uVar3 * 4);
      if ((uVar6 == 0xb0) || ((uVar6 == 0xc0 || (uVar6 == 0xe0)))) {
        local_8 = (char)uVar1;
        if (uVar6 == 0xb0) {
          *(int *)(unaff_ESI + 0x518 + uVar3 * 4) = (int)local_8;
        }
        else if (uVar6 == 0xc0) {
          *(undefined4 *)(unaff_ESI + 0xd8 + uVar3 * 4) = 0x5b;
        }
        else if (uVar6 == 0xe0) {
          *(undefined4 *)(unaff_ESI + 0x118 + uVar3 * 4) = 0x5b;
          *(int *)(unaff_ESI + 0x158 + uVar3 * 4) = (int)local_8;
        }
      }
      if ((*(int *)(iVar4 + 0x18 + iVar2 * 4) != 1) ||
         (*(int *)(iVar4 + 0x58 + iVar2 * 4) == unaff_ESI)) {
        if (uVar6 == 0x90) {
          iVar5 = *(int *)(iVar4 + 0x158 + iVar2 * 4) + 1;
LAB_21123a86:
          *(int *)(iVar4 + 0x158 + iVar2 * 4) = iVar5;
        }
        else if (uVar6 == 0x80) {
          iVar5 = *(int *)(iVar4 + 0x158 + iVar2 * 4) + -1;
          goto LAB_21123a86;
        }
        *(int *)(iVar4 + 0xd8 + iVar2 * 4) = unaff_ESI;
        if (((uVar6 != 0x90) || (*(int *)(unaff_ESI + 0x218 + uVar3 * 4) < 0x40)) &&
           ((*(code **)(iVar4 + 0x198) == (code *)0x0 ||
            (iVar4 = (**(code **)(iVar4 + 0x198))(iVar4), iVar4 == 0)))) {
          FUN_21121fd0(uVar1);
        }
      }
    }
    uVar1 = *(uint *)(param_2 + 0x480 + local_10 * 4);
    if ((uVar1 != *(uint *)(param_1 + 0x480 + local_10 * 4)) && (uVar1 != 0xffffffff)) {
      iVar4 = *(int *)(unaff_ESI + 4);
      uVar6 = local_10 & 0xf0 | 0xb0;
      uVar3 = local_10 & 0xf;
      iVar2 = *(int *)(unaff_ESI + 0x98 + uVar3 * 4);
      if ((uVar6 == 0xb0) || ((uVar6 == 0xc0 || (uVar6 == 0xe0)))) {
        local_8 = (char)uVar1;
        if (uVar6 == 0xb0) {
          *(int *)(unaff_ESI + 0x558 + uVar3 * 4) = (int)local_8;
        }
        else if (uVar6 == 0xc0) {
          *(undefined4 *)(unaff_ESI + 0xd8 + uVar3 * 4) = 0x5d;
        }
        else if (uVar6 == 0xe0) {
          *(undefined4 *)(unaff_ESI + 0x118 + uVar3 * 4) = 0x5d;
          *(int *)(unaff_ESI + 0x158 + uVar3 * 4) = (int)local_8;
        }
      }
      if ((*(int *)(iVar4 + 0x18 + iVar2 * 4) != 1) ||
         (*(int *)(iVar4 + 0x58 + iVar2 * 4) == unaff_ESI)) {
        if (uVar6 == 0x90) {
          iVar5 = *(int *)(iVar4 + 0x158 + iVar2 * 4) + 1;
LAB_21123bbf:
          *(int *)(iVar4 + 0x158 + iVar2 * 4) = iVar5;
        }
        else if (uVar6 == 0x80) {
          iVar5 = *(int *)(iVar4 + 0x158 + iVar2 * 4) + -1;
          goto LAB_21123bbf;
        }
        *(int *)(iVar4 + 0xd8 + iVar2 * 4) = unaff_ESI;
        if (((uVar6 != 0x90) || (*(int *)(unaff_ESI + 0x218 + uVar3 * 4) < 0x40)) &&
           ((*(code **)(iVar4 + 0x198) == (code *)0x0 ||
            (iVar4 = (**(code **)(iVar4 + 0x198))(iVar4), iVar4 == 0)))) {
          FUN_21121fd0(uVar1);
        }
      }
    }
    uVar1 = *(uint *)(param_2 + 0x4c0 + local_10 * 4);
    if ((uVar1 != *(uint *)(param_1 + 0x4c0 + local_10 * 4)) && (uVar1 != 0xffffffff)) {
      FUN_21122540(unaff_ESI,local_10 | 0xb0,0x6a,uVar1,0);
    }
    if (((local_10 & 3) == 0) && (DAT_211591b0 == 0)) {
      _AIL_delay_4(1);
    }
    local_10 = local_10 + 1;
    if (0xf < (int)local_10) {
      return;
    }
  } while( true );
}



/* ===== 21123c80  FUN_21123c80  size=320 ===== */

void __fastcall FUN_21123c80(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = 0;
  piVar2 = (int *)(param_2 + 0x98);
  do {
    *piVar2 = iVar1;
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 < 0x10);
  puVar3 = &DAT_21158c20;
  for (iVar1 = 0x160; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0xffffffff;
    puVar3 = puVar3 + 1;
  }
  puVar3 = &DAT_21158c20;
  puVar4 = (undefined4 *)(param_2 + 0xd8);
  for (iVar1 = 0x160; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)(param_2 + 0x88) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x8c) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x90) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x94) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x65c) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x660) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x664) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x668) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x66c) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x670) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x674) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x678) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x67c) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x680) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x684) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x688) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x68c) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x690) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x694) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x698) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x69c) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x6a0) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x6a4) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x6a8) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x6ac) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x6b0) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x6b4) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x6b8) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x6bc) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x6c0) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x6c4) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x6c8) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x6cc) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x6d0) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x6d4) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x6d8) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x658) = 0;
  *(undefined4 *)(param_2 + 0x34) = 0;
  *(undefined4 *)(param_2 + 0x60) = 0;
  *(undefined4 *)(param_2 + 0x70) = 0;
  *(undefined4 *)(param_2 + 0x6c) = 0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 100) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x68) = 4;
  *(undefined4 *)(param_2 + 0x74) = 8000000;
  return;
}



/* ===== 21123dc0  FUN_21123dc0  size=57 ===== */

void FUN_21123dc0(void)

{
  int unaff_EBX;
  uint uVar1;
  uint *puVar2;
  
  uVar1 = 0;
  puVar2 = (uint *)(unaff_EBX + 0x418);
  do {
    if (*puVar2 != 0xffffffff) {
      FUN_21122540(unaff_EBX,uVar1 | 0xb0,7,*puVar2,0);
    }
    uVar1 = uVar1 + 1;
    puVar2 = puVar2 + 1;
  } while ((int)uVar1 < 0x10);
  return;
}



/* ===== 21124430  FUN_21124430  size=1507 ===== */

void FUN_21124430(void)

{
  int in_EAX;
  uint uVar1;
  uint uVar2;
  undefined4 local_4;
  
  local_4 = 0;
  do {
    uVar2 = local_4 & 0xff | 0x72b0;
    if (*(int *)(in_EAX + 0x1c4) == 0) {
      if (*(int *)(in_EAX + 0x1c8) != -2) {
        midiOutShortMsg(*(HMIDIOUT *)(in_EAX + 0x1e0),uVar2);
      }
      if ((DAT_21156684 != 0) &&
         (((uVar1 = local_4 & 0xf0 | 0xb0, uVar1 == 0x80 || (uVar1 == 0x90)) &&
          (*(int *)(in_EAX + 0x1c8) != -2)))) {
        midiOutShortMsg(*(HMIDIOUT *)(in_EAX + 0x1e0),uVar2);
      }
    }
    uVar2 = local_4 & 0xff | 0x20b0;
    if (*(int *)(in_EAX + 0x1c4) == 0) {
      if (*(int *)(in_EAX + 0x1c8) != -2) {
        midiOutShortMsg(*(HMIDIOUT *)(in_EAX + 0x1e0),uVar2);
      }
      if (((DAT_21156684 != 0) &&
          ((uVar1 = local_4 & 0xf0 | 0xb0, uVar1 == 0x80 || (uVar1 == 0x90)))) &&
         (*(int *)(in_EAX + 0x1c8) != -2)) {
        midiOutShortMsg(*(HMIDIOUT *)(in_EAX + 0x1e0),uVar2);
      }
    }
    uVar2 = local_4 & 0xff | 0xb0;
    if (*(int *)(in_EAX + 0x1c4) == 0) {
      if (*(int *)(in_EAX + 0x1c8) != -2) {
        midiOutShortMsg(*(HMIDIOUT *)(in_EAX + 0x1e0),uVar2);
      }
      if (((DAT_21156684 != 0) &&
          ((uVar1 = local_4 & 0xf0 | 0xb0, uVar1 == 0x80 || (uVar1 == 0x90)))) &&
         (*(int *)(in_EAX + 0x1c8) != -2)) {
        midiOutShortMsg(*(HMIDIOUT *)(in_EAX + 0x1e0),uVar2);
      }
    }
    uVar2 = local_4 & 0xff | 0xc0;
    if (*(int *)(in_EAX + 0x1c4) == 0) {
      if (*(int *)(in_EAX + 0x1c8) != -2) {
        midiOutShortMsg(*(HMIDIOUT *)(in_EAX + 0x1e0),uVar2);
      }
      if ((DAT_21156684 != 0) &&
         (((uVar1 = local_4 & 0xf0 | 0xc0, uVar1 == 0x80 || (uVar1 == 0x90)) &&
          (*(int *)(in_EAX + 0x1c8) != -2)))) {
        midiOutShortMsg(*(HMIDIOUT *)(in_EAX + 0x1e0),uVar2);
      }
    }
    uVar2 = local_4 & 0xff | 0x4000e0;
    if (*(int *)(in_EAX + 0x1c4) == 0) {
      if (*(int *)(in_EAX + 0x1c8) != -2) {
        midiOutShortMsg(*(HMIDIOUT *)(in_EAX + 0x1e0),uVar2);
      }
      if (((DAT_21156684 != 0) && ((local_4 & 0xf0 | 0xe0) == 0x80)) &&
         (*(int *)(in_EAX + 0x1c8) != -2)) {
        midiOutShortMsg(*(HMIDIOUT *)(in_EAX + 0x1e0),uVar2);
      }
    }
    uVar2 = local_4 & 0xff | 0x70b0;
    if (*(int *)(in_EAX + 0x1c4) == 0) {
      if (*(int *)(in_EAX + 0x1c8) != -2) {
        midiOutShortMsg(*(HMIDIOUT *)(in_EAX + 0x1e0),uVar2);
      }
      if (((DAT_21156684 != 0) &&
          ((uVar1 = local_4 & 0xf0 | 0xb0, uVar1 == 0x80 || (uVar1 == 0x90)))) &&
         (*(int *)(in_EAX + 0x1c8) != -2)) {
        midiOutShortMsg(*(HMIDIOUT *)(in_EAX + 0x1e0),uVar2);
      }
    }
    uVar2 = local_4 & 0xff | 0x1b0;
    if (*(int *)(in_EAX + 0x1c4) == 0) {
      if (*(int *)(in_EAX + 0x1c8) != -2) {
        midiOutShortMsg(*(HMIDIOUT *)(in_EAX + 0x1e0),uVar2);
      }
      if ((DAT_21156684 != 0) &&
         (((uVar1 = local_4 & 0xf0 | 0xb0, uVar1 == 0x80 || (uVar1 == 0x90)) &&
          (*(int *)(in_EAX + 0x1c8) != -2)))) {
        midiOutShortMsg(*(HMIDIOUT *)(in_EAX + 0x1e0),uVar2);
      }
    }
    FUN_21121fd0(DAT_21156674);
    uVar2 = local_4 & 0xff | 0x400ab0;
    if (*(int *)(in_EAX + 0x1c4) == 0) {
      if (*(int *)(in_EAX + 0x1c8) != -2) {
        midiOutShortMsg(*(HMIDIOUT *)(in_EAX + 0x1e0),uVar2);
      }
      if (((DAT_21156684 != 0) && ((local_4 & 0xf0 | 0xb0) == 0x80)) &&
         (*(int *)(in_EAX + 0x1c8) != -2)) {
        midiOutShortMsg(*(HMIDIOUT *)(in_EAX + 0x1e0),uVar2);
      }
    }
    uVar2 = local_4 & 0xff | 0x7f0bb0;
    if (*(int *)(in_EAX + 0x1c4) == 0) {
      if (*(int *)(in_EAX + 0x1c8) != -2) {
        midiOutShortMsg(*(HMIDIOUT *)(in_EAX + 0x1e0),uVar2);
      }
      if (((DAT_21156684 != 0) && ((local_4 & 0xf0 | 0xb0) == 0x80)) &&
         (*(int *)(in_EAX + 0x1c8) != -2)) {
        midiOutShortMsg(*(HMIDIOUT *)(in_EAX + 0x1e0),uVar2);
      }
    }
    uVar2 = local_4 & 0xff | 0x40b0;
    if (*(int *)(in_EAX + 0x1c4) == 0) {
      if (*(int *)(in_EAX + 0x1c8) != -2) {
        midiOutShortMsg(*(HMIDIOUT *)(in_EAX + 0x1e0),uVar2);
      }
      if ((DAT_21156684 != 0) &&
         (((uVar1 = local_4 & 0xf0 | 0xb0, uVar1 == 0x80 || (uVar1 == 0x90)) &&
          (*(int *)(in_EAX + 0x1c8) != -2)))) {
        midiOutShortMsg(*(HMIDIOUT *)(in_EAX + 0x1e0),uVar2);
      }
    }
    uVar2 = local_4 & 0xff | 0x285bb0;
    if (*(int *)(in_EAX + 0x1c4) == 0) {
      if (*(int *)(in_EAX + 0x1c8) != -2) {
        midiOutShortMsg(*(HMIDIOUT *)(in_EAX + 0x1e0),uVar2);
      }
      if (((DAT_21156684 != 0) && ((local_4 & 0xf0 | 0xb0) == 0x80)) &&
         (*(int *)(in_EAX + 0x1c8) != -2)) {
        midiOutShortMsg(*(HMIDIOUT *)(in_EAX + 0x1e0),uVar2);
      }
    }
    uVar2 = local_4 & 0xff | 0x5db0;
    if (*(int *)(in_EAX + 0x1c4) == 0) {
      if (*(int *)(in_EAX + 0x1c8) != -2) {
        midiOutShortMsg(*(HMIDIOUT *)(in_EAX + 0x1e0),uVar2);
      }
      if (((DAT_21156684 != 0) &&
          ((uVar1 = local_4 & 0xf0 | 0xb0, uVar1 == 0x80 || (uVar1 == 0x90)))) &&
         (*(int *)(in_EAX + 0x1c8) != -2)) {
        midiOutShortMsg(*(HMIDIOUT *)(in_EAX + 0x1e0),uVar2);
      }
    }
    uVar2 = local_4 & 0xff | 0x64b0;
    if (*(int *)(in_EAX + 0x1c4) == 0) {
      if (*(int *)(in_EAX + 0x1c8) != -2) {
        midiOutShortMsg(*(HMIDIOUT *)(in_EAX + 0x1e0),uVar2);
      }
      if ((DAT_21156684 != 0) &&
         (((uVar1 = local_4 & 0xf0 | 0xb0, uVar1 == 0x80 || (uVar1 == 0x90)) &&
          (*(int *)(in_EAX + 0x1c8) != -2)))) {
        midiOutShortMsg(*(HMIDIOUT *)(in_EAX + 0x1e0),uVar2);
      }
    }
    uVar2 = local_4 & 0xff | 0x65b0;
    if (*(int *)(in_EAX + 0x1c4) == 0) {
      if (*(int *)(in_EAX + 0x1c8) != -2) {
        midiOutShortMsg(*(HMIDIOUT *)(in_EAX + 0x1e0),uVar2);
      }
      if (((DAT_21156684 != 0) &&
          ((uVar1 = local_4 & 0xf0 | 0xb0, uVar1 == 0x80 || (uVar1 == 0x90)))) &&
         (*(int *)(in_EAX + 0x1c8) != -2)) {
        midiOutShortMsg(*(HMIDIOUT *)(in_EAX + 0x1e0),uVar2);
      }
    }
    uVar2 = local_4 & 0xff | 0x26b0;
    if (*(int *)(in_EAX + 0x1c4) == 0) {
      if (*(int *)(in_EAX + 0x1c8) != -2) {
        midiOutShortMsg(*(HMIDIOUT *)(in_EAX + 0x1e0),uVar2);
      }
      if (((DAT_21156684 != 0) &&
          ((uVar1 = local_4 & 0xf0 | 0xb0, uVar1 == 0x80 || (uVar1 == 0x90)))) &&
         (*(int *)(in_EAX + 0x1c8) != -2)) {
        midiOutShortMsg(*(HMIDIOUT *)(in_EAX + 0x1e0),uVar2);
      }
    }
    FUN_21121fd0(DAT_21156680);
    if ((local_4 & 3) == 0) {
      _AIL_delay_4(1);
    }
    local_4 = local_4 + 1;
  } while ((int)local_4 < 0x10);
  return;
}



/* ===== 21124a20  FUN_21124a20  size=555 ===== */

void FUN_21124a20(void)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(unaff_ESI + 0x14)) {
    iVar2 = 0;
    do {
      _AIL_end_sequence_4(*(int *)(unaff_ESI + 0x10) + iVar2);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x81c;
    } while (iVar3 < *(int *)(unaff_ESI + 0x14));
  }
  if (unaff_ESI == DAT_211591b8) {
    DAT_211591b8 = *(int *)(unaff_ESI + 0x1d4);
  }
  else {
    iVar2 = *(int *)(DAT_211591b8 + 0x1d4);
    iVar3 = DAT_211591b8;
    while (iVar1 = iVar2, iVar1 != unaff_ESI) {
      if (iVar1 == 0) {
        return;
      }
      iVar3 = iVar1;
      iVar2 = *(int *)(iVar1 + 0x1d4);
    }
    *(undefined4 *)(iVar3 + 0x1d4) = *(undefined4 *)(iVar1 + 0x1d4);
  }
  if (*(int *)(unaff_ESI + 0x1c4) == 0) {
    if (*(int *)(unaff_ESI + 0x1c8) != -2) {
      midiOutUnprepareHeader
                (*(HMIDIOUT *)(unaff_ESI + 0x1e0),*(LPMIDIHDR *)(unaff_ESI + 0x1d0),0x40);
    }
    if ((*(int *)(unaff_ESI + 0x1c4) == 0) && (*(int *)(unaff_ESI + 0x1c8) != -2)) {
      midiOutReset(*(HMIDIOUT *)(unaff_ESI + 0x1e0));
      midiOutClose(*(HMIDIOUT *)(unaff_ESI + 0x1e0));
    }
  }
  _AIL_release_timer_handle_4(*(int *)(unaff_ESI + 4));
  DAT_2115922c = DAT_2115922c + 1;
  iVar3 = *(int *)(unaff_ESI + 0x1cc);
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar2 = FUN_21112290(), iVar2 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_mem_free_lock(0x%lX)\r\n",iVar3);
  }
  if (iVar3 != 0) {
    (*(code *)PTR_FUN_21155bb4)(iVar3);
  }
  iVar3 = *(int *)(unaff_ESI + 0x1d0);
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) &&
     ((DAT_211591b0 == 0 && (iVar2 = FUN_21112290(), iVar2 != 0)))) {
    _fprintf(DAT_2115c0fc,"AIL_mem_free_lock(0x%lX)\r\n",iVar3);
  }
  if (iVar3 != 0) {
    (*(code *)PTR_FUN_21155bb4)(iVar3);
  }
  iVar3 = *(int *)(unaff_ESI + 0x10);
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) &&
     ((DAT_211591b0 == 0 && (iVar2 = FUN_21112290(), iVar2 != 0)))) {
    _fprintf(DAT_2115c0fc,"AIL_mem_free_lock(0x%lX)\r\n",iVar3);
  }
  if (iVar3 != 0) {
    (*(code *)PTR_FUN_21155bb4)(iVar3);
  }
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar3 = FUN_21112290(), iVar3 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_mem_free_lock(0x%lX)\r\n");
  }
  (*(code *)PTR_FUN_21155bb4)();
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21124c50  FUN_21124c50  size=232 ===== */

undefined4 FUN_21124c50(void)

{
  int iVar1;
  int unaff_ESI;
  
  if ((unaff_ESI != 0) && (DAT_211591b8 != 0)) {
    if (*(int *)(unaff_ESI + 0x1c4) == 0) {
      LOCK();
      DAT_21159244 = DAT_21159244 + 1;
      UNLOCK();
      DAT_211587b8 = 0;
      if (0 < *(int *)(unaff_ESI + 0x14)) {
        do {
          iVar1 = DAT_211587b8 * 0x81c + *(int *)(unaff_ESI + 0x10);
          if (*(int *)(iVar1 + 8) == 4) {
            _AIL_stop_sequence_4(iVar1);
            *(undefined4 *)(DAT_211587b8 * 0x81c + 8 + *(int *)(unaff_ESI + 0x10)) = 0x10;
          }
          DAT_211587b8 = DAT_211587b8 + 1;
        } while (DAT_211587b8 < *(int *)(unaff_ESI + 0x14));
      }
      if ((*(int *)(unaff_ESI + 0x1c8) != -2) &&
         (midiOutUnprepareHeader
                    (*(HMIDIOUT *)(unaff_ESI + 0x1e0),*(LPMIDIHDR *)(unaff_ESI + 0x1d0),0x40),
         *(int *)(unaff_ESI + 0x1c8) != -2)) {
        midiOutReset(*(HMIDIOUT *)(unaff_ESI + 0x1e0));
        midiOutClose(*(HMIDIOUT *)(unaff_ESI + 0x1e0));
      }
      *(undefined4 *)(unaff_ESI + 0x1e0) = 0;
      *(undefined4 *)(unaff_ESI + 0x1c4) = 1;
      LOCK();
      DAT_21159244 = DAT_21159244 + -1;
      UNLOCK();
    }
    return 1;
  }
  return 0;
}



/* ===== 21124d40  FUN_21124d40  size=287 ===== */

undefined4 FUN_21124d40(void)

{
  int *piVar1;
  MMRESULT MVar2;
  int iVar3;
  int unaff_ESI;
  int iVar4;
  
  if ((unaff_ESI == 0) || (DAT_211591b8 == 0)) {
    return 0;
  }
  if (*(int *)(unaff_ESI + 0x1c4) == 0) {
    return 1;
  }
  LOCK();
  DAT_21159244 = DAT_21159244 + 1;
  UNLOCK();
  if (*(int *)(unaff_ESI + 0x1c8) != -2) {
    if (DAT_21156710 != 0) {
      ReleaseMutex(DAT_21159230);
    }
    MVar2 = midiOutOpen((LPHMIDIOUT)(unaff_ESI + 0x1e0),*(UINT *)(unaff_ESI + 0x1c8),0,0,0);
    if (DAT_21156710 != 0) {
      while (DAT_21159230 == (HANDLE)0x0) {
        DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
      }
      WaitForSingleObject(DAT_21159230,0xffffffff);
    }
    if (MVar2 != 0) {
      DAT_21159244 = DAT_21159244 + -1;
      return 0;
    }
    midiOutPrepareHeader(*(LPHMIDIOUT)(unaff_ESI + 0x1e0),*(LPMIDIHDR *)(unaff_ESI + 0x1d0),0x40);
  }
  iVar4 = 0;
  *(undefined4 *)(unaff_ESI + 0x1c4) = 0;
  LOCK();
  DAT_21159244 = DAT_21159244 + -1;
  UNLOCK();
  FUN_21124430();
  iVar3 = 0;
  if (0 < *(int *)(unaff_ESI + 0x14)) {
    do {
      piVar1 = (int *)(*(int *)(unaff_ESI + 0x10) + 8 + iVar4);
      if (*piVar1 == 0x10) {
        *piVar1 = 8;
        _AIL_resume_sequence_4(*(int *)(unaff_ESI + 0x10) + iVar4);
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x81c;
    } while (iVar3 < *(int *)(unaff_ESI + 0x14));
  }
  return 1;
}



/* ===== 21124e70  FUN_21124e70  size=929 ===== */

MMRESULT FUN_21124e70(undefined4 *param_1,undefined4 *param_2)

{
  longlong lVar1;
  int in_EAX;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  MMRESULT MVar6;
  uint uVar7;
  uint uVar8;
  HMIDIOUT hmo;
  
  puVar2 = (undefined4 *)_AIL_mem_alloc_lock_4(0x1e4);
  if (puVar2 == (undefined4 *)0x0) {
    _AIL_set_error_4("Could not allocate memory for driver descriptor.");
    return 1;
  }
  *puVar2 = 0x49444d48;
  puVar2[0x72] = in_EAX;
  if (in_EAX == -2) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 0;
    }
  }
  else {
    if (DAT_21156710 != 0) {
      ReleaseMutex(DAT_21159230);
    }
    MVar6 = midiOutOpen((LPHMIDIOUT)(puVar2 + 0x78),puVar2[0x72],0,0,0);
    if (DAT_21156710 != 0) {
      while (DAT_21159230 == (HANDLE)0x0) {
        DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
      }
      WaitForSingleObject(DAT_21159230,0xffffffff);
    }
    if (MVar6 != 0) {
      _AIL_set_error_4("midiOutOpen() failed.");
      _AIL_mem_free_lock_4((int)puVar2);
      return 1;
    }
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = puVar2 + 0x78;
    }
  }
  iVar3 = DAT_21156670 * 0x81c;
  puVar2[5] = DAT_21156670;
  iVar3 = _AIL_mem_alloc_lock_4(iVar3);
  puVar2[4] = iVar3;
  if (iVar3 == 0) {
    _AIL_set_error_4("Could not allocate SEQUENCE structures.");
    if (puVar2[0x72] != -2) {
      midiOutClose((HMIDIOUT)puVar2[0x78]);
    }
    _AIL_mem_free_lock_4((int)puVar2);
    return 1;
  }
  iVar3 = 0;
  if (0 < (int)puVar2[5]) {
    iVar4 = 0;
    do {
      *(undefined4 *)(iVar4 + puVar2[4]) = 0x51455348;
      *(undefined4 *)(iVar4 + 8 + puVar2[4]) = 1;
      *(undefined4 **)(iVar4 + 4 + puVar2[4]) = puVar2;
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x81c;
    } while (iVar3 < (int)puVar2[5]);
  }
  puVar2[0x66] = 0;
  puVar2[0x67] = 0;
  lVar1 = (longlong)(int)DAT_2115666c;
  puVar2[3] = 0;
  puVar2[0x71] = 0;
  puVar2[0x68] = 0x7f;
  iVar3 = 0x10;
  puVar2[2] = (int)(1000000 / lVar1);
  puVar5 = puVar2 + 0x16;
  do {
    puVar5[-0x10] = 0;
    *puVar5 = 0;
    puVar5[0x10] = 0;
    puVar5[0x20] = 0;
    puVar5[0x30] = 0;
    puVar5[0x40] = 0;
    puVar5 = puVar5 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar3 = _AIL_register_timer_4(&LAB_21123e00);
  puVar2[1] = iVar3;
  if (iVar3 == -1) {
    _AIL_set_error_4("Out of timer handles.");
LAB_2112505c:
    _AIL_mem_free_lock_4(puVar2[4]);
    if (puVar2[0x72] == -2) goto LAB_2112507b;
    hmo = (HMIDIOUT)puVar2[0x78];
  }
  else {
    _AIL_set_timer_user_8(iVar3,puVar2);
    puVar5 = (undefined4 *)_AIL_mem_alloc_lock_4(0x40);
    puVar2[0x74] = puVar5;
    if (puVar5 == (undefined4 *)0x0) {
      _AIL_set_error_4("Could not allocate MIDIHDR structure.");
      _AIL_release_timer_handle_4(puVar2[1]);
      goto LAB_2112505c;
    }
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    puVar5 = (undefined4 *)_AIL_mem_alloc_lock_4(DAT_21156688);
    puVar2[0x73] = puVar5;
    uVar8 = DAT_21156688;
    if (puVar5 != (undefined4 *)0x0) {
      for (uVar7 = DAT_21156688 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined1 *)puVar5 = 0;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
      *(undefined4 *)puVar2[0x74] = puVar2[0x73];
      *(uint *)(puVar2[0x74] + 4) = DAT_21156688;
      if ((puVar2[0x72] != -2) &&
         (MVar6 = midiOutPrepareHeader((HMIDIOUT)puVar2[0x78],(LPMIDIHDR)puVar2[0x74],0x40),
         MVar6 != 0)) {
        AIL_sprintf(&DAT_21158bc0,"midiOutPrepareHeader() failed, code $%X\n");
        _AIL_set_error_4(&DAT_21158bc0);
        _AIL_release_timer_handle_4(puVar2[1]);
        _AIL_mem_free_lock_4(puVar2[4]);
        _AIL_mem_free_lock_4(puVar2[0x73]);
        _AIL_mem_free_lock_4(puVar2[0x74]);
        midiOutClose((HMIDIOUT)puVar2[0x78]);
        _AIL_mem_free_lock_4((int)puVar2);
        return MVar6;
      }
      FUN_21124430();
      _AIL_set_timer_frequency_8(puVar2[1],DAT_2115666c);
      _AIL_start_timer_4(puVar2[1]);
      puVar2[0x75] = DAT_211591b8;
      *param_1 = puVar2;
      DAT_211591b8 = puVar2;
      return 0;
    }
    _AIL_set_error_4("Could not allocate system exclusive buffer.");
    _AIL_mem_free_lock_4(puVar2[0x74]);
    _AIL_release_timer_handle_4(puVar2[1]);
    _AIL_mem_free_lock_4(puVar2[4]);
    if (puVar2[0x72] == -2) goto LAB_2112507b;
    hmo = (HMIDIOUT)puVar2[0x78];
  }
  midiOutClose(hmo);
LAB_2112507b:
  _AIL_mem_free_lock_4((int)puVar2);
  return 1;
}



/* ===== 21125220  FUN_21125220  size=104 ===== */

int FUN_21125220(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int extraout_EDX;
  int unaff_ESI;
  
  LOCK();
  DAT_211591c0 = DAT_211591c0 + 1;
  UNLOCK();
  iVar1 = *(int *)(unaff_ESI + 0x14);
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = (int *)(*(int *)(unaff_ESI + 0x10) + 8);
    do {
      if (*piVar3 == 1) break;
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 0x207;
    } while (iVar2 < iVar1);
  }
  if (iVar2 == iVar1) {
    _AIL_set_error_4("Out of sequence handles.");
    LOCK();
    DAT_211591c0 = DAT_211591c0 + -1;
    UNLOCK();
    return 0;
  }
  iVar1 = *(int *)(unaff_ESI + 0x10);
  iVar2 = iVar2 * 0x81c + iVar1;
  *(undefined4 *)(iVar2 + 8) = 2;
  FUN_21123c80(iVar1,iVar2);
  *(undefined4 *)(extraout_EDX + 0x2c) = 0;
  LOCK();
  DAT_211591c0 = DAT_211591c0 + -1;
  UNLOCK();
  return extraout_EDX;
}



/* ===== 21125290  FUN_21125290  size=706 ===== */

undefined4 __fastcall FUN_21125290(int param_1)

{
  uint uVar1;
  char *in_EAX;
  char *pcVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  int unaff_EBX;
  char *this;
  undefined4 *puVar7;
  ushort *puVar8;
  undefined4 *puVar9;
  
  if ((unaff_EBX == 0) || (in_EAX == (char *)0x0)) {
    return 0;
  }
  LOCK();
  DAT_211591c0 = DAT_211591c0 + 1;
  UNLOCK();
  *(undefined4 *)(unaff_EBX + 8) = 2;
  pcVar2 = FUN_21109b90(in_EAX,param_1);
  if (pcVar2 == (char *)0x0) {
    _AIL_set_error_4("No valid XMIDI sequences present in file.");
    LOCK();
    DAT_211591c0 = DAT_211591c0 + -1;
    UNLOCK();
    return 0;
  }
  uVar6 = *(uint *)(pcVar2 + 4);
  uVar5 = (uVar6 << 0x10 | uVar6 & 0xff00) << 8;
  uVar6 = (uVar6 & 0xff0000 | uVar6 >> 0x10) >> 8 | uVar5;
  *(undefined4 *)(unaff_EBX + 0xc) = 0;
  *(undefined4 *)(unaff_EBX + 0x10) = 0;
  *(undefined4 *)(unaff_EBX + 0x14) = 0;
  for (this = pcVar2 + 0xc; this < pcVar2 + uVar6 + 8;
      this = this + ((uVar1 & 0xff0000 | uVar1 >> 0x10) >> 8 | uVar5) + 8) {
    iVar3 = FUN_21109d50(this,0x2114851c);
    if (iVar3 == 0) {
      *(char **)(unaff_EBX + 0xc) = this;
    }
    iVar3 = FUN_21109d50(this,0x21148514);
    if (iVar3 == 0) {
      *(char **)(unaff_EBX + 0x10) = this;
    }
    iVar3 = FUN_21109d50(this,0x2114850c);
    if (iVar3 == 0) {
      *(char **)(unaff_EBX + 0x14) = this;
    }
    uVar1 = *(uint *)(this + 4);
    uVar5 = (uVar1 << 0x10 | uVar1 & 0xff00) << 8;
  }
  if (*(int *)(unaff_EBX + 0x14) == 0) {
    _AIL_set_error_4("Invalid XMIDI sequence.");
    LOCK();
    DAT_211591c0 = DAT_211591c0 + -1;
    UNLOCK();
    return 0;
  }
  *(undefined4 *)(unaff_EBX + 0x1c) = 0;
  *(undefined4 *)(unaff_EBX + 0x20) = 0;
  *(undefined4 *)(unaff_EBX + 0x24) = 0;
  *(undefined4 *)(unaff_EBX + 0x28) = 0;
  *(undefined4 *)(unaff_EBX + 0x2c) = 0;
  *(undefined4 *)(unaff_EBX + 0x30) = 1;
  FUN_21123c80(uVar5,unaff_EBX);
  puVar7 = *(undefined4 **)(unaff_EBX + 0xc);
  *(int *)(unaff_EBX + 0x18) = *(int *)(unaff_EBX + 0x14) + 8;
  *(undefined4 *)(unaff_EBX + 0x3c) = DAT_21156674;
  *(undefined4 *)(unaff_EBX + 0x40) = DAT_21156674;
  *(undefined4 *)(unaff_EBX + 0x48) = 0;
  *(undefined4 *)(unaff_EBX + 0x44) = 0;
  *(undefined4 *)(unaff_EBX + 0x4c) = 100;
  *(undefined4 *)(unaff_EBX + 0x50) = 100;
  *(undefined4 *)(unaff_EBX + 0x58) = 0;
  *(undefined4 *)(unaff_EBX + 0x54) = 0;
  *(undefined4 *)(unaff_EBX + 0x5c) = 0;
  if (puVar7 == (undefined4 *)0x0) {
    LOCK();
    DAT_211591c0 = DAT_211591c0 + -1;
    UNLOCK();
    return 1;
  }
  uVar6 = puVar7[1];
  if (((uVar6 & 0xff0000 | uVar6 >> 0x10) >> 8 | (uVar6 << 0x10 | uVar6 & 0xff00) << 8) + 8 < 0x401)
  {
    uVar6 = puVar7[1];
    uVar6 = ((uVar6 & 0xff0000 | uVar6 >> 0x10) >> 8 | (uVar6 << 0x10 | uVar6 & 0xff00) << 8) + 8;
  }
  else {
    uVar6 = 0x400;
  }
  puVar9 = &DAT_211587c0;
  for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar9 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar9 = puVar9 + 1;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined1 *)puVar9 = *(undefined1 *)puVar7;
    puVar7 = (undefined4 *)((int)puVar7 + 1);
    puVar9 = (undefined4 *)((int)puVar9 + 1);
  }
  if ((*(int *)(*(int *)(unaff_EBX + 4) + 0x19c) != 0) && (DAT_211587c8 != 0)) {
    uVar6 = 1;
    puVar8 = &DAT_211587ca;
    do {
      iVar3 = (**(code **)(*(int *)(unaff_EBX + 4) + 0x19c))
                        (*(int *)(unaff_EBX + 4),*puVar8 >> 8,*puVar8 & 0xff);
      if (iVar3 == 0) {
        puVar8 = puVar8 + 1;
        uVar6 = uVar6 + 1;
      }
      else {
        puVar4 = puVar8;
        uVar5 = uVar6;
        if (uVar6 < DAT_211587c8) {
          do {
            *puVar4 = puVar4[1];
            uVar5 = uVar5 + 1;
            puVar4 = puVar4 + 1;
          } while (uVar5 < DAT_211587c8);
        }
        DAT_211587c8 = DAT_211587c8 - 1;
        if (DAT_211587c5 < 2) {
          DAT_211587c5 = DAT_211587c5 - 2;
          DAT_211587c4 = DAT_211587c4 + -1;
        }
        else {
          DAT_211587c5 = DAT_211587c5 - 2;
        }
      }
    } while (uVar6 - 1 < (uint)DAT_211587c8);
  }
  LOCK();
  DAT_211591c0 = DAT_211591c0 + -1;
  UNLOCK();
  return 1;
}



/* ===== 21125560  FUN_21125560  size=386 ===== */

void FUN_21125560(void)

{
  int iVar1;
  uint uVar2;
  int in_EAX;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int local_4;
  
  if ((in_EAX != 0) && ((*(int *)(in_EAX + 8) == 4 || (*(int *)(in_EAX + 8) == 0x10)))) {
    *(undefined4 *)(in_EAX + 8) = 8;
    FUN_21122940();
    iVar1 = *(int *)(in_EAX + 4);
    piVar3 = (int *)(in_EAX + 0x4d8);
    local_4 = 0x10;
    do {
      uVar2 = piVar3[-0x110];
      if ((0x3f < *piVar3) && (uVar5 = uVar2 & 0xff | 0x40b0, *(int *)(iVar1 + 0x1c4) == 0)) {
        if (*(int *)(iVar1 + 0x1c8) != -2) {
          midiOutShortMsg(*(HMIDIOUT *)(iVar1 + 0x1e0),uVar5);
        }
        if ((DAT_21156684 != 0) &&
           (((uVar4 = uVar2 & 0xf0 | 0xb0, uVar4 == 0x80 || (uVar4 == 0x90)) &&
            (*(int *)(iVar1 + 0x1c8) != -2)))) {
          midiOutShortMsg(*(HMIDIOUT *)(iVar1 + 0x1e0),uVar5);
        }
      }
      if (0x3f < piVar3[-0xc0]) {
        *(undefined4 *)(iVar1 + 0x18 + uVar2 * 4) = 0;
      }
      if ((0x3f < piVar3[-0xa0]) && (uVar5 = uVar2 & 0xff | 0x70b0, *(int *)(iVar1 + 0x1c4) == 0)) {
        if (*(int *)(iVar1 + 0x1c8) != -2) {
          midiOutShortMsg(*(HMIDIOUT *)(iVar1 + 0x1e0),uVar5);
        }
        if (((DAT_21156684 != 0) &&
            ((uVar4 = uVar2 & 0xf0 | 0xb0, uVar4 == 0x80 || (uVar4 == 0x90)))) &&
           (*(int *)(iVar1 + 0x1c8) != -2)) {
          midiOutShortMsg(*(HMIDIOUT *)(iVar1 + 0x1e0),uVar5);
        }
      }
      if (0x3f < piVar3[-0xd0]) {
        _AIL_release_channel_8(iVar1,uVar2 + 1);
      }
      piVar3 = piVar3 + 1;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}



/* ===== 211256f0  FUN_211256f0  size=126 ===== */

void FUN_211256f0(void)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  if (in_EAX != 0) {
    if (*(int *)(in_EAX + 8) == 8) {
      iVar5 = *(int *)(in_EAX + 4);
      iVar4 = 0;
      piVar3 = (int *)(in_EAX + 0x98);
      do {
        if (0x3f < piVar3[0x40]) {
          iVar1 = _AIL_lock_channel_4(iVar5);
          iVar2 = iVar1 + -1;
          if (iVar1 + -1 == -1) {
            iVar2 = iVar4;
          }
          *piVar3 = iVar2;
        }
        iVar4 = iVar4 + 1;
        piVar3 = piVar3 + 1;
      } while (iVar4 < 0x10);
      iVar5 = 0;
      do {
        FUN_211229f0();
        iVar5 = iVar5 + 1;
      } while (iVar5 < 0x10);
    }
    else if (*(int *)(in_EAX + 8) != 2) {
      return;
    }
    *(undefined4 *)(in_EAX + 8) = 4;
    if (*(int *)(*(int *)(in_EAX + 4) + 0x1c4) != 0) {
      _AIL_stop_sequence_4(in_EAX);
      *(undefined4 *)(in_EAX + 8) = 0x10;
    }
  }
  return;
}



/* ===== 21125770  FUN_21125770  size=105 ===== */

void __fastcall FUN_21125770(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int unaff_ESI;
  
  if (param_1 != 0) {
    piVar1 = (int *)(*(int *)(param_1 + 4) + 0xc);
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    *(int *)(param_1 + 0x50) = param_2;
    if (*(int *)(param_1 + 0x4c) == param_2) {
      piVar1 = (int *)(*(int *)(param_1 + 4) + 0xc);
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      return;
    }
    if (unaff_ESI == 0) {
      *(int *)(param_1 + 0x4c) = param_2;
    }
    else {
      uVar2 = *(int *)(param_1 + 0x4c) - param_2;
      uVar3 = (int)uVar2 >> 0x1f;
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(int *)(param_1 + 0x58) = (unaff_ESI * 1000) / (int)((uVar2 ^ uVar3) - uVar3);
    }
    piVar1 = (int *)(*(int *)(param_1 + 4) + 0xc);
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  return;
}



/* ===== 211257e0  FUN_211257e0  size=119 ===== */

void __fastcall FUN_211257e0(int param_1)

{
  int in_EAX;
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int unaff_ESI;
  
  if (in_EAX != 0) {
    piVar1 = (int *)(*(int *)(in_EAX + 4) + 0xc);
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    *(int *)(in_EAX + 0x40) = param_1;
    if (*(int *)(in_EAX + 0x3c) == param_1) {
      piVar1 = (int *)(*(int *)(in_EAX + 4) + 0xc);
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      return;
    }
    if (unaff_ESI == 0) {
      *(int *)(in_EAX + 0x3c) = param_1;
    }
    else {
      uVar2 = *(int *)(in_EAX + 0x3c) - param_1;
      uVar3 = (int)uVar2 >> 0x1f;
      *(undefined4 *)(in_EAX + 0x44) = 0;
      *(int *)(in_EAX + 0x48) = (unaff_ESI * 1000) / (int)((uVar2 ^ uVar3) - uVar3);
    }
    FUN_21123dc0();
    piVar1 = (int *)(*(int *)(in_EAX + 4) + 0xc);
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  return;
}



/* ===== 21125860  FUN_21125860  size=91 ===== */

void __fastcall FUN_21125860(int param_1)

{
  int *piVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x1a0) != in_EAX) {
    piVar1 = (int *)(param_1 + 0xc);
    *(int *)(param_1 + 0x1a0) = in_EAX;
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    iVar2 = *(int *)(param_1 + 0x10);
    for (iVar3 = *(int *)(param_1 + 0x14); iVar3 != 0; iVar3 = iVar3 + -1) {
      if ((*(int *)(iVar2 + 8) == 4) || (*(int *)(iVar2 + 8) == 0x10)) {
        FUN_21123dc0();
      }
      iVar2 = iVar2 + 0x81c;
    }
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  return;
}



/* ===== 211258c0  FUN_211258c0  size=122 ===== */

void __thiscall FUN_211258c0(void *this,int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (this != (void *)0x0) {
    piVar1 = (int *)(*(int *)((int)this + 4) + 0xc);
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    iVar3 = *(int *)((int)this + 0x60);
    iVar4 = *(int *)((int)this + 100);
    iVar2 = *(int *)((int)this + 0x70);
    if (0 < DAT_21156678) {
      iVar5 = DAT_21156678;
      do {
        iVar2 = iVar2 + *(int *)((int)this + 0x6c);
        if (*(int *)((int)this + 0x74) <= iVar2) {
          iVar2 = iVar2 - *(int *)((int)this + 0x74);
          iVar3 = iVar3 + 1;
          if (*(int *)((int)this + 0x68) <= iVar3) {
            iVar3 = 0;
            iVar4 = iVar4 + 1;
          }
        }
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    if (iVar4 < 0) {
      iVar4 = 0;
    }
    if (param_2 != (int *)0x0) {
      *param_2 = iVar4;
    }
    if (param_1 != (int *)0x0) {
      *param_1 = iVar3;
    }
    piVar1 = (int *)(*(int *)((int)this + 4) + 0xc);
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  return;
}



/* ===== 21125940  FUN_21125940  size=115 ===== */

void __fastcall FUN_21125940(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint unaff_EBX;
  ushort *puVar4;
  
  if ((param_2 != 0) && (iVar1 = *(int *)(param_2 + 0x10), iVar1 != 0)) {
    iVar3 = (int)*(short *)(iVar1 + 8);
    puVar4 = (ushort *)(iVar1 + 10);
    iVar2 = 0;
    if (0 < iVar3) {
      do {
        if (*puVar4 == unaff_EBX) break;
        iVar2 = iVar2 + 1;
        puVar4 = puVar4 + 3;
      } while (iVar2 < iVar3);
    }
    if (iVar2 != iVar3) {
      *(int *)(param_2 + 0x18) = *(int *)(iVar1 + 0xc + iVar2 * 6) + 8 + *(int *)(param_2 + 0x14);
      *(undefined4 *)(param_2 + 0x34) = 0;
      if (DAT_2115667c == 0) {
        *(undefined4 *)(param_2 + 0x88) = 0xffffffff;
        *(undefined4 *)(param_2 + 0x8c) = 0xffffffff;
        *(undefined4 *)(param_2 + 0x90) = 0xffffffff;
        *(undefined4 *)(param_2 + 0x94) = 0xffffffff;
      }
    }
  }
  return;
}



/* ===== 211259c0  FUN_211259c0  size=472 ===== */

int FUN_211259c0(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  
  iVar2 = param_1;
  piVar1 = (int *)(param_1 + 0xc);
  LOCK();
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  piVar5 = (int *)(param_1 + 0x194);
  uVar6 = 0xffffffff;
  iVar7 = 0x7fffffff;
  uVar3 = 0xf;
  piVar4 = piVar5;
  do {
    if ((((uVar3 != 9) && (piVar4[-0x50] != 1)) && (piVar4[-0x50] != 2)) && (*piVar4 < iVar7)) {
      uVar6 = uVar3;
      iVar7 = *piVar4;
    }
    uVar3 = uVar3 - 1;
    piVar4 = piVar4 + -1;
  } while (-1 < (int)uVar3);
  if (uVar6 == 0xffffffff) {
    uVar3 = 0xf;
    do {
      if (((uVar3 != 9) && (piVar5[-0x50] != 1)) && (*piVar5 < iVar7)) {
        uVar6 = uVar3;
        iVar7 = *piVar5;
      }
      uVar3 = uVar3 - 1;
      piVar5 = piVar5 + -1;
    } while (-1 < (int)uVar3);
    if (uVar6 == 0xffffffff) {
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      return 0;
    }
  }
  uVar3 = uVar6 & 0xff | 0x40b0;
  if (*(int *)(param_1 + 0x1c4) == 0) {
    if (*(int *)(param_1 + 0x1c8) != -2) {
      midiOutShortMsg(*(HMIDIOUT *)(param_1 + 0x1e0),uVar3);
    }
    if (((DAT_21156684 != 0) && ((uVar9 = uVar6 & 0xf0 | 0xb0, uVar9 == 0x80 || (uVar9 == 0x90))))
       && (*(int *)(param_1 + 0x1c8) != -2)) {
      midiOutShortMsg(*(HMIDIOUT *)(param_1 + 0x1e0),uVar3);
    }
  }
  iVar10 = *(int *)(param_1 + 0x10);
  for (iVar7 = *(int *)(param_1 + 0x14); iVar7 != 0; iVar7 = iVar7 + -1) {
    if (*(int *)(iVar10 + 8) != 1) {
      puVar8 = (uint *)(iVar10 + 0x65c);
      param_1 = 0x20;
      do {
        uVar3 = *puVar8;
        if ((uVar3 != 0xffffffff) && (*(uint *)(iVar10 + 0x98 + uVar3 * 4) == uVar6)) {
          FUN_21122540(iVar10,uVar3 | 0x80,puVar8[0x20],0,0);
          *puVar8 = 0xffffffff;
        }
        puVar8 = puVar8 + 1;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    iVar10 = iVar10 + 0x81c;
  }
  *(undefined4 *)(iVar2 + 0x118 + uVar6 * 4) = *(undefined4 *)(iVar2 + 0x18 + uVar6 * 4);
  *(undefined4 *)(iVar2 + 0x18 + uVar6 * 4) = 1;
  *(undefined4 *)(iVar2 + 0x58 + uVar6 * 4) = 0;
  *(undefined4 *)(iVar2 + 0x98 + uVar6 * 4) = *(undefined4 *)(iVar2 + 0xd8 + uVar6 * 4);
  LOCK();
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  return uVar6 + 1;
}



/* ===== 21125ba0  FUN_21125ba0  size=263 ===== */

void FUN_21125ba0(int param_1)

{
  int *piVar1;
  uint uVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  
  iVar5 = param_1 + -1;
  if (*(int *)(in_EAX + 0x18 + iVar5 * 4) == 1) {
    piVar1 = (int *)(in_EAX + 0xc);
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    *(undefined4 *)(in_EAX + 0x18 + iVar5 * 4) = *(undefined4 *)(in_EAX + 0x118 + iVar5 * 4);
    *(undefined4 *)(in_EAX + 0xd8 + iVar5 * 4) = *(undefined4 *)(in_EAX + 0x98 + iVar5 * 4);
    FUN_21121fd0(0);
    iVar4 = *(int *)(in_EAX + 0x10);
    for (iVar3 = *(int *)(in_EAX + 0x14); iVar3 != 0; iVar3 = iVar3 + -1) {
      if (*(int *)(iVar4 + 8) != 1) {
        puVar6 = (uint *)(iVar4 + 0x65c);
        param_1 = 0x20;
        do {
          uVar2 = *puVar6;
          if ((uVar2 != 0xffffffff) && (*(int *)(iVar4 + 0x98 + uVar2 * 4) == iVar5)) {
            FUN_21122540(iVar4,uVar2 | 0x80,puVar6[0x20],0,0);
            *puVar6 = 0xffffffff;
          }
          puVar6 = puVar6 + 1;
          param_1 = param_1 + -1;
        } while (param_1 != 0);
      }
      iVar4 = iVar4 + 0x81c;
    }
    iVar5 = *(int *)(in_EAX + 0x98 + iVar5 * 4);
    if ((iVar5 != 0) && (*(int *)(iVar5 + 8) != 1)) {
      FUN_211229f0();
    }
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  return;
}



/* ===== 21125cb0  FUN_21125cb0  size=190 ===== */

void __fastcall FUN_21125cb0(int param_1,int param_2,int param_3,uint param_4)

{
  int *piVar1;
  uint in_EAX;
  int iVar2;
  
  if (param_3 == 0) {
    if (param_1 == 0) {
      return;
    }
    param_3 = *(int *)(param_1 + 4);
  }
  piVar1 = (int *)(param_3 + 0xc);
  LOCK();
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  if (param_1 == 0) {
    if ((((byte)param_4 & 0xf0) == 0xb0) && (param_2 == 7)) {
      in_EAX = (int)(*(int *)(param_3 + 0x1a0) * in_EAX) / 0x7f;
      if ((int)in_EAX < 0x80) {
        if ((int)in_EAX < 0) {
          in_EAX = 0;
        }
      }
      else {
        in_EAX = 0x7f;
      }
    }
    if ((*(code **)(param_3 + 0x198) == (code *)0x0) ||
       (iVar2 = (**(code **)(param_3 + 0x198))(param_3,0,param_4,param_2,in_EAX), iVar2 == 0)) {
      FUN_21121fd0(in_EAX);
    }
  }
  else {
    FUN_21122540(param_1,param_4,param_2,in_EAX,0);
  }
  LOCK();
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  return;
}



/* ===== 21125d70  FUN_21125d70  size=88 ===== */

void FUN_21125d70(void)

{
  int *piVar1;
  byte bVar2;
  int in_EAX;
  uint uVar3;
  byte *pbVar4;
  int unaff_EDI;
  int local_4;
  
  piVar1 = (int *)(in_EAX + 0xc);
  LOCK();
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  pbVar4 = (byte *)(unaff_EDI + 1);
  uVar3 = 0;
  local_4 = 4;
  do {
    bVar2 = *pbVar4;
    pbVar4 = pbVar4 + 1;
    uVar3 = uVar3 << 7 | bVar2 & 0x7f;
    if (-1 < (char)bVar2) break;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  FUN_21122050((int)(pbVar4 + (uVar3 - unaff_EDI)));
  LOCK();
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  return;
}



/* ===== 21125dd0  FUN_21125dd0  size=298 ===== */

void FUN_21125dd0(int param_1,int *param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int extraout_ECX;
  byte *pbVar5;
  uint uVar6;
  int extraout_EDX;
  int iVar7;
  int iVar8;
  
  iVar2 = *(int *)(param_1 + 0x18);
  iVar8 = 0;
  iVar7 = -1;
  pbVar4 = (byte *)(*(int *)(param_1 + 0x14) + 8);
LAB_21125df1:
  do {
    while( true ) {
      while( true ) {
        uVar6 = (uint)*pbVar4;
        if (((-1 < (int)pbVar4 - iVar2) && (iVar7 == -1)) &&
           (iVar7 = iVar8, -1 < *(int *)(param_1 + 0x34))) {
          iVar7 = iVar8 - *(int *)(param_1 + 0x34);
        }
        if (0x7f < uVar6) break;
        iVar8 = iVar8 + uVar6;
        pbVar4 = pbVar4 + 1;
      }
      if ((uVar6 != 0xf0) && (uVar6 != 0xf7)) break;
      pbVar4 = pbVar4 + 1;
      uVar6 = 0;
      iVar3 = 4;
      do {
        bVar1 = *pbVar4;
        pbVar4 = pbVar4 + 1;
        uVar6 = uVar6 << 7 | bVar1 & 0x7f;
        if (-1 < (char)bVar1) break;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      pbVar4 = pbVar4 + uVar6;
    }
    if (uVar6 != 0xff) {
      iVar3 = FUN_21109af0();
      pbVar4 = (byte *)(extraout_ECX + iVar3);
      if (extraout_EDX == 0x90) {
        iVar3 = 4;
        do {
          bVar1 = *pbVar4;
          pbVar4 = pbVar4 + 1;
          if (-1 < (char)bVar1) break;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      goto LAB_21125df1;
    }
    pbVar5 = pbVar4 + 2;
    uVar6 = 0;
    iVar3 = 4;
    do {
      bVar1 = *pbVar5;
      pbVar5 = pbVar5 + 1;
      uVar6 = uVar6 << 7 | bVar1 & 0x7f;
      if (-1 < (char)bVar1) break;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    if (pbVar4[1] == 0x2f) {
      if (param_2 != (int *)0x0) {
        *param_2 = (iVar8 * 1000) / DAT_2115666c;
      }
      if (param_3 != (int *)0x0) {
        *param_3 = (iVar7 * 1000) / DAT_2115666c;
      }
      return;
    }
    pbVar4 = pbVar5 + uVar6;
  } while( true );
}



/* ===== 21125f00  FUN_21125f00  size=535 ===== */

void FUN_21125f00(int param_1,int param_2)

{
  undefined4 *this;
  byte bVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint dwMsg;
  byte *pbVar6;
  undefined4 *puVar7;
  uint uVar8;
  byte *local_5a0;
  int local_59c;
  int local_598;
  undefined4 local_588 [353];
  
  iVar3 = DAT_2115666c * param_2;
  local_5a0 = (byte *)(*(int *)(param_1 + 0x14) + 8);
  this = (undefined4 *)(param_1 + 0xd8);
  local_59c = 0;
  puVar5 = this;
  puVar7 = local_588;
  for (iVar4 = 0x160; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar7 = puVar7 + 1;
  }
  FUN_21122940();
  iVar4 = *(int *)(param_1 + 4);
  puVar2 = (uint *)(param_1 + 0x98);
  local_598 = 0x10;
  do {
    if (0x3f < (int)puVar2[0x110]) {
      uVar8 = *puVar2;
      dwMsg = uVar8 & 0xff | 0x40b0;
      if (*(int *)(iVar4 + 0x1c4) == 0) {
        if (*(int *)(iVar4 + 0x1c8) != -2) {
          midiOutShortMsg(*(HMIDIOUT *)(iVar4 + 0x1e0),dwMsg);
        }
        if ((DAT_21156684 != 0) &&
           (((uVar8 = uVar8 & 0xf0 | 0xb0, uVar8 == 0x80 || (uVar8 == 0x90)) &&
            (*(int *)(iVar4 + 0x1c8) != -2)))) {
          midiOutShortMsg(*(HMIDIOUT *)(iVar4 + 0x1e0),dwMsg);
        }
      }
    }
    puVar2 = puVar2 + 1;
    local_598 = local_598 + -1;
  } while (local_598 != 0);
  do {
    bVar1 = *local_5a0;
    uVar8 = (uint)bVar1;
    if (iVar3 / 1000 <= local_59c) {
      *(byte **)(param_1 + 0x18) = local_5a0;
LAB_211260f9:
      FUN_21122c30((int)local_588,(int)this);
      return;
    }
    if (uVar8 < 0x80) {
      local_59c = local_59c + uVar8;
      local_5a0 = local_5a0 + 1;
    }
    else if ((uVar8 == 0xf0) || (uVar8 == 0xf7)) {
      local_5a0 = local_5a0 + 1;
      uVar8 = 0;
      iVar4 = 4;
      do {
        bVar1 = *local_5a0;
        local_5a0 = local_5a0 + 1;
        uVar8 = uVar8 << 7 | bVar1 & 0x7f;
        if (-1 < (char)bVar1) break;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      local_5a0 = local_5a0 + uVar8;
    }
    else if (uVar8 == 0xff) {
      pbVar6 = local_5a0 + 2;
      uVar8 = 0;
      iVar4 = 4;
      do {
        bVar1 = *pbVar6;
        pbVar6 = pbVar6 + 1;
        uVar8 = uVar8 << 7 | bVar1 & 0x7f;
        if (-1 < (char)bVar1) break;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      if (local_5a0[1] == 0x2f) goto LAB_211260f9;
      local_5a0 = pbVar6 + uVar8;
    }
    else {
      FUN_21122300(this,(uint)local_5a0[1],local_5a0[2]);
      iVar4 = FUN_21109af0();
      local_5a0 = local_5a0 + iVar4;
      if ((bVar1 & 0xf0) == 0x90) {
        iVar4 = 4;
        do {
          bVar1 = *local_5a0;
          local_5a0 = local_5a0 + 1;
          if (-1 < (char)bVar1) break;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
    }
  } while( true );
}



/* ===== 21126170  FUN_21126170  size=1300 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_21126170(void)

{
  int in_EAX;
  code *pcVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  code *unaff_EBP;
  int iVar5;
  code *pcVar6;
  code *pcVar7;
  code *pcVar8;
  undefined4 local_1f8;
  code *local_1f4;
  code *local_1f0;
  undefined1 local_1ec [4];
  undefined1 local_1e8 [4];
  undefined1 local_1e4 [8];
  undefined1 local_1dc [4];
  code *local_1d8;
  undefined4 local_1d4;
  char *local_1d0;
  undefined1 *local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  char *local_1c0;
  undefined4 **local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  char *local_1b0;
  code **local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  char *local_1a0;
  undefined1 *local_19c;
  undefined4 local_198;
  undefined4 local_194;
  char *local_190;
  undefined1 *local_18c;
  undefined4 local_188;
  undefined4 local_184;
  char *local_180;
  code **local_17c;
  undefined4 local_178;
  undefined4 local_174;
  char *local_170;
  code **local_16c;
  undefined4 local_168;
  undefined4 local_164;
  char *local_160;
  undefined1 *local_15c;
  undefined4 local_158;
  undefined4 local_154;
  char *local_150;
  undefined1 *local_14c;
  undefined4 local_148;
  undefined4 local_144;
  char *local_140;
  undefined1 *local_13c;
  undefined4 local_138;
  undefined4 local_134;
  char *local_130;
  undefined1 *local_12c;
  undefined4 local_128;
  undefined4 local_124;
  char *local_120;
  undefined1 *local_11c;
  undefined4 local_118;
  undefined4 local_114;
  char *local_110;
  undefined1 *local_10c;
  undefined4 local_108;
  undefined4 local_104;
  char *local_100;
  undefined1 *local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  char *local_f0;
  undefined1 *local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  char *local_e0;
  undefined1 *local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  char *local_d0;
  undefined1 *local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  char *local_c0;
  int **local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  char *local_b0;
  undefined1 *local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  char *local_a0;
  undefined1 *local_9c;
  undefined4 local_98;
  undefined4 local_94;
  char *local_90;
  undefined1 *local_8c;
  undefined4 local_88;
  undefined4 local_84;
  char *local_80;
  undefined1 *local_7c;
  undefined4 local_78;
  undefined4 local_74;
  char *local_70;
  code **local_6c;
  undefined4 local_68;
  undefined4 local_64;
  char *local_60;
  undefined1 *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  char *local_50;
  undefined1 *local_4c;
  undefined4 local_48;
  undefined1 local_44 [4];
  undefined1 local_40 [4];
  undefined1 local_3c [4];
  undefined4 *local_38;
  int *local_34;
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  code *local_24;
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  iVar3 = DAT_211591a8;
  local_18c = (undefined1 *)&local_1f8;
  local_1cc = local_1e4;
  local_1bc = &local_38;
  local_1ac = &local_1d8;
  local_19c = local_c;
  local_17c = &local_1f0;
  local_16c = &local_1f4;
  local_15c = local_4;
  local_14c = local_20;
  local_13c = local_44;
  local_12c = local_10;
  local_11c = local_30;
  local_10c = local_18;
  local_fc = local_28;
  local_ec = local_8;
  local_1d4 = 0;
  local_1d0 = "ASI_error";
  local_1c8 = 0;
  local_1c4 = 0;
  local_1c0 = "ASI_stream_attribute";
  local_1b8 = 0;
  local_1b4 = 0;
  local_1b0 = "ASI_stream_open";
  local_1a8 = 0;
  local_1a4 = 0;
  local_1a0 = "ASI_stream_seek";
  local_198 = 0;
  local_194 = 0;
  local_190 = "ASI_stream_close";
  local_188 = 0;
  local_184 = 0;
  local_180 = "ASI_stream_process";
  local_178 = 0;
  local_174 = 0;
  local_170 = "ASI_stream_set_preference";
  local_168 = 0;
  local_164 = 1;
  local_160 = "Input bit rate";
  local_158 = 0;
  local_154 = 1;
  local_150 = "Input sample rate";
  local_148 = 0;
  local_144 = 1;
  local_140 = "Input sample width";
  local_138 = 0;
  local_134 = 1;
  local_130 = "Input channels";
  local_128 = 0;
  local_124 = 1;
  local_120 = "Output bit rate";
  local_118 = 0;
  local_114 = 1;
  local_110 = "Output sample rate";
  local_108 = 0;
  local_104 = 1;
  local_100 = "Output sample width";
  local_f8 = 0;
  local_f4 = 1;
  local_f0 = "Output channels";
  local_cc = local_3c;
  local_ac = local_1ec;
  local_8c = local_1e8;
  local_6c = &local_24;
  local_bc = &local_34;
  local_dc = local_40;
  local_9c = local_1dc;
  local_7c = local_2c;
  local_b4 = 2;
  local_a4 = 2;
  local_94 = 2;
  local_84 = 2;
  local_74 = 2;
  local_64 = 2;
  local_54 = 2;
  local_5c = local_1c;
  local_4c = local_14;
  local_e8 = 0;
  local_e4 = 1;
  local_e0 = "Position";
  local_d8 = 0;
  local_d4 = 1;
  local_d0 = "Percent done";
  local_c8 = 0;
  local_c4 = 1;
  local_c0 = "Minimum input block size";
  local_b8 = 0;
  local_b0 = "Raw source sample rate";
  local_a8 = 0;
  local_a0 = "Raw source sample width";
  local_98 = 0;
  local_90 = "Raw source channels";
  local_88 = 0;
  local_80 = "Requested bit rate";
  local_78 = 0;
  local_70 = "Requested sample rate";
  local_68 = 0;
  local_60 = "Requested sample width";
  local_58 = 0;
  local_50 = "Requested channels";
  local_48 = 0;
  RIB_request_interface(DAT_211591a8,(byte *)"ASI codec",1,(int)&local_1d4);
  RIB_request_interface(iVar3,(byte *)"ASI stream",0x18,(int)&local_1c4);
  DAT_21157150 = *(undefined4 *)(in_EAX + 4);
  DAT_21157154 = *(code **)(in_EAX + 8);
  _DAT_21157158 = 0;
  pcVar6 = DAT_21157154;
  pcVar1 = (code *)(*local_1d8)(0,&DAT_21109a90);
  DAT_21159248 = pcVar1;
  if (pcVar1 == (code *)0x0) {
    pcVar2 = (char *)(*local_1f0)();
    _AIL_set_error_4(pcVar2);
    return 0;
  }
  pcVar8 = (code *)(in_EAX + 0xc);
  (*unaff_EBP)();
  pcVar7 = DAT_21159248;
  (*pcVar6)(DAT_21159248,local_1f4,in_EAX + 0x10);
  (*pcVar8)(DAT_21159248,pcVar6,in_EAX + 0x14);
  pcVar8 = local_1f4;
  if ((local_24 != (code *)0x0) &&
     (iVar3 = (*local_24)(1,&LAB_21126120), pcVar8 = local_1f4, iVar3 == 0)) {
    (*local_1f4)(DAT_21159248);
    DAT_21159248 = (code *)0x0;
    _AIL_set_error_4("Compression cancelled.");
    return 0;
  }
  iVar3 = _AIL_mem_alloc_lock_4(DAT_21157154 + 0x10000);
  if (iVar3 != 0) {
    iVar5 = 0;
    iVar4 = (*pcVar1)(DAT_21159248,iVar3,0x400);
    while (iVar4 != 0) {
      iVar3 = iVar3 + iVar4;
      iVar5 = iVar5 + iVar4;
      iVar4 = (*pcVar7)(DAT_21159248,iVar3,0x400);
    }
    if (local_34 != (int *)0x0) {
      *local_34 = iVar5;
    }
    if (local_38 != (undefined4 *)0x0) {
      *local_38 = local_1f8;
    }
    (*pcVar6)(DAT_21159248);
    return 1;
  }
  (*pcVar8)(DAT_21159248);
  return 0;
}



/* ===== 21126690  _AIL_merge_DLS_with_XMI@16  size=336 ===== */

undefined4 _AIL_merge_DLS_with_XMI_16(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  void *this;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *this_00;
  undefined4 *this_01;
  
  puVar2 = param_2;
                    /* 0x26690  118  _AIL_merge_DLS_with_XMI@16 */
  this_01 = param_1;
  if ((param_1 != (undefined4 *)0x0) && (param_2 != (undefined4 *)0x0)) {
    iVar3 = FUN_21109d50(param_1,0x21144108);
    if (iVar3 == 0) {
      iVar3 = FUN_21109d50(this_01 + 2,0x21143e70);
      if (iVar3 == 0) {
        if ((puVar2[2] != 0x20534c44) && (puVar2[2] != 0x20534c4d)) {
          _AIL_set_error_4("Not a DLS file.");
          return 0;
        }
        iVar3 = 0;
        do {
          uVar1 = *(uint *)((int)this_01 + iVar3 + 4);
          this_01 = (undefined4 *)((int)this_01 + iVar3);
          iVar3 = ((uVar1 & 0xff0000 | uVar1 >> 0x10) >> 8 | (uVar1 << 0x10 | uVar1 & 0xff00) << 8)
                  + 8;
          iVar4 = FUN_21109d50(this_01,0x21144100);
        } while (iVar4 != 0);
        FUN_21109de0();
        FUN_21109f90(this,param_1);
        FUN_2110a1d0(extraout_ECX,"FORM");
        param_1 = (undefined4 *)(puVar2[1] + 8);
        FUN_21109f90(param_1,&param_1);
        FUN_2110a1d0(extraout_ECX_00,"XDLS");
        FUN_21109f90(this_00,puVar2);
        iVar3 = FUN_21109e60(param_3);
        if (iVar3 == 0) {
          _AIL_set_error_4("Out of memory.");
        }
        return 1;
      }
    }
    _AIL_set_error_4("Not an XMI file.");
  }
  return 0;
}



/* ===== 211267f0  FUN_211267f0  size=193 ===== */

int __fastcall FUN_211267f0(int *param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int *in_EAX;
  int *piVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  int *piVar9;
  int *piVar10;
  uint local_808 [513];
  
  local_808[0] = 0;
  local_808[1] = 0;
  uVar6 = in_EAX[1];
  puVar8 = local_808;
  piVar10 = in_EAX;
  do {
    do {
      while( true ) {
        iVar2 = (piVar10[1] & 1U) + 8 + piVar10[1];
        piVar9 = (int *)(iVar2 + (int)piVar10);
        if (piVar10 == param_1) {
          puVar5 = (undefined1 *)((int)in_EAX + (((uVar6 & 1) + uVar6 + 8) - (int)piVar9));
          for (uVar6 = (uint)puVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *piVar10 = *piVar9;
            piVar9 = piVar9 + 1;
            piVar10 = piVar10 + 1;
          }
          for (uVar6 = (uint)puVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(char *)piVar10 = (char)*piVar9;
            piVar9 = (int *)((int)piVar9 + 1);
            piVar10 = (int *)((int)piVar10 + 1);
          }
          if (puVar8 == local_808) {
            return iVar2;
          }
          do {
            *(int *)(*puVar8 + 4) = *(int *)(*puVar8 + 4) - iVar2;
            puVar8 = puVar8 + -2;
          } while (puVar8 != local_808);
          return iVar2;
        }
        if ((*piVar10 != 0x5453494c) && (*piVar10 != 0x46464952)) break;
        puVar8[2] = (uint)piVar10;
        puVar8[3] = (uint)piVar9;
        puVar8 = puVar8 + 2;
        piVar10 = piVar10 + 3;
      }
      piVar3 = (int *)puVar8[1];
      piVar10 = piVar9;
    } while (piVar9 < (int *)puVar8[1]);
    do {
      piVar4 = piVar3;
      piVar10 = piVar9;
      if (puVar8 == local_808) break;
      puVar7 = puVar8 + -2;
      if (puVar7 == local_808) {
        return 0;
      }
      puVar1 = puVar8 + -1;
      piVar3 = (int *)*puVar1;
      puVar8 = puVar7;
      piVar9 = piVar4;
      piVar10 = piVar4;
    } while ((int *)*puVar1 <= piVar4);
  } while( true );
}



/* ===== 211268c0  FUN_211268c0  size=241 ===== */

int __thiscall FUN_211268c0(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *in_EAX;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int *_Src;
  int *piVar9;
  int local_808 [513];
  
  local_808[0] = 0;
  local_808[1] = 0;
  uVar6 = *(uint *)((int)this + 4);
  piVar8 = local_808;
  _Src = this;
  do {
    do {
      while( true ) {
        piVar9 = (int *)((_Src[1] & 1U) + _Src[1] + 8 + (int)_Src);
        if (_Src == param_1) {
          iVar2 = (in_EAX[1] & 1U) + 8 + in_EAX[1];
          _memmove((undefined1 *)(iVar2 + (int)_Src),_Src,
                   (int)this + (((uVar6 & 1) + uVar6 + 8) - (int)_Src));
          iVar3 = in_EAX[1];
          for (uVar6 = iVar3 + 8U >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *_Src = *in_EAX;
            in_EAX = in_EAX + 1;
            _Src = _Src + 1;
          }
          for (uVar6 = iVar3 + 8U & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(char *)_Src = (char)*in_EAX;
            in_EAX = (int *)((int)in_EAX + 1);
            _Src = (int *)((int)_Src + 1);
          }
          if (piVar8 != local_808) {
            do {
              *(int *)(*piVar8 + 4) = *(int *)(*piVar8 + 4) + iVar2;
              piVar8 = piVar8 + -2;
            } while (piVar8 != local_808);
          }
          return iVar2;
        }
        if ((*_Src != 0x5453494c) && (*_Src != 0x46464952)) break;
        piVar8[2] = (int)_Src;
        piVar8[3] = (int)piVar9;
        piVar8 = piVar8 + 2;
        _Src = _Src + 3;
      }
      piVar4 = (int *)piVar8[1];
      piVar7 = piVar8;
      _Src = piVar9;
    } while (piVar9 < (int *)piVar8[1]);
    do {
      piVar5 = piVar4;
      piVar8 = piVar7;
      _Src = piVar9;
      if (piVar7 == local_808) break;
      piVar8 = piVar7 + -2;
      if (piVar8 == local_808) {
        return 0;
      }
      piVar1 = piVar7 + -1;
      piVar4 = (int *)*piVar1;
      piVar7 = piVar8;
      _Src = piVar5;
      piVar9 = piVar5;
    } while ((int *)*piVar1 <= piVar5);
  } while( true );
}



/* ===== 211269c0  FUN_211269c0  size=259 ===== */

int __fastcall FUN_211269c0(undefined4 param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *in_EAX;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *_Src;
  int *piVar9;
  int local_808 [513];
  
  local_808[0] = 0;
  local_808[1] = 0;
  uVar5 = in_EAX[1];
  piVar7 = local_808;
  piVar9 = in_EAX;
  do {
    do {
      while( true ) {
        iVar8 = (piVar9[1] & 1U) + 8 + piVar9[1];
        _Src = (int *)(iVar8 + (int)piVar9);
        if (piVar9 == param_2) {
          iVar2 = (param_3[1] & 1U) + 8 + param_3[1];
          iVar8 = iVar2 - iVar8;
          _memmove((undefined1 *)(iVar2 + (int)piVar9),_Src,
                   (size_t)((int)in_EAX + (((uVar5 & 1) + uVar5 + 8) - (int)_Src)));
          iVar2 = param_3[1];
          for (uVar5 = iVar2 + 8U >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *piVar9 = *param_3;
            param_3 = param_3 + 1;
            piVar9 = piVar9 + 1;
          }
          for (uVar5 = iVar2 + 8U & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(char *)piVar9 = (char)*param_3;
            param_3 = (int *)((int)param_3 + 1);
            piVar9 = (int *)((int)piVar9 + 1);
          }
          if (piVar7 != local_808) {
            do {
              *(int *)(*piVar7 + 4) = *(int *)(*piVar7 + 4) + iVar8;
              piVar7 = piVar7 + -2;
            } while (piVar7 != local_808);
          }
          return iVar8;
        }
        if ((*piVar9 != 0x5453494c) && (*piVar9 != 0x46464952)) break;
        piVar7[2] = (int)piVar9;
        piVar7[3] = (int)_Src;
        piVar7 = piVar7 + 2;
        piVar9 = piVar9 + 3;
      }
      piVar3 = (int *)piVar7[1];
      piVar6 = piVar7;
      piVar9 = _Src;
    } while (_Src < (int *)piVar7[1]);
    do {
      piVar4 = piVar3;
      piVar7 = piVar6;
      piVar9 = _Src;
      if (piVar6 == local_808) break;
      piVar7 = piVar6 + -2;
      if (piVar7 == local_808) {
        return 0;
      }
      piVar1 = piVar6 + -1;
      piVar3 = (int *)*piVar1;
      piVar6 = piVar7;
      piVar9 = piVar4;
      _Src = piVar4;
    } while ((int *)*piVar1 <= piVar4);
  } while( true );
}



/* ===== 21126ad0  _AIL_compress_DLS@20  size=1953 ===== */

undefined4
_AIL_compress_DLS_20
          (undefined4 *param_1,char *param_2,undefined4 *param_3,uint *param_4,undefined *param_5)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  uint uVar16;
  int *piVar17;
  int *piVar18;
  undefined4 *puVar19;
  undefined4 *puStack_98;
  int *piStack_94;
  int *piStack_90;
  undefined4 *local_8c;
  int *piStack_88;
  uint local_84;
  uint uStack_80;
  int *piStack_7c;
  int iStack_78;
  int *piStack_74;
  int *piStack_70;
  int *piStack_6c;
  ushort auStack_68 [2];
  int *piStack_64;
  uint uStack_60;
  int iStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_4c;
  int *piStack_44;
  int *piStack_40;
  undefined1 *puStack_3c;
  int *piStack_38;
  uint local_34;
  int aiStack_30 [2];
  ushort uStack_26;
  int iStack_24;
  ushort uStack_1c;
  ushort uStack_1a;
  
                    /* 0x26ad0  63  _AIL_compress_DLS@20 */
  if (param_2 == (char *)0x0) {
    DAT_211591a8 = param_2;
  }
  else {
    DAT_211591a8 = (char *)RIB_find_file_provider((byte *)"ASI codec","Output file types",param_2);
  }
  if (param_1[2] != 0x20534c44) {
    _AIL_set_error_4("Not a DLS file.");
    return 0;
  }
  uVar16 = param_1[1] + 8;
  local_84 = uVar16;
  local_34 = uVar16;
  puVar3 = (undefined4 *)_AIL_mem_alloc_lock_4(uVar16);
  if (puVar3 == (undefined4 *)0x0) {
    return 0;
  }
  local_8c = puVar3;
  if ((param_5 != (undefined *)0x0) && (iVar4 = (*(code *)param_5)(0,0), iVar4 == 0)) {
LAB_211270eb:
    _AIL_mem_free_lock_4((int)puVar3);
    _AIL_set_error_4("Compression cancelled.");
    return 0;
  }
  puVar6 = puVar3;
  for (uVar11 = uVar16 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
    *puVar6 = *param_1;
    param_1 = param_1 + 1;
    puVar6 = puVar6 + 1;
  }
  for (uVar16 = uVar16 & 3; uVar16 != 0; uVar16 = uVar16 - 1) {
    *(undefined1 *)puVar6 = *(undefined1 *)param_1;
    param_1 = (undefined4 *)((int)param_1 + 1);
    puVar6 = (undefined4 *)((int)puVar6 + 1);
  }
  piStack_90 = (int *)((puVar3[1] & 1) + puVar3[1] + 8 + (int)puVar3);
  piVar12 = puVar3 + 3;
  puVar3[2] = 0x20534c4d;
  while( true ) {
    if (piStack_90 <= piVar12) {
      _AIL_set_error_4("No PTBL chunk found.");
      return 0;
    }
    if (*piVar12 == 0x6c627470) break;
    piVar12 = (int *)((int)piVar12 + (piVar12[1] & 1U) + piVar12[1] + 8);
  }
  piStack_40 = piVar12 + 2;
  puStack_3c = (undefined1 *)(piVar12[2] + (int)piStack_40);
  uStack_80 = piVar12[3] & 0xffffff;
  puStack_98 = (undefined4 *)0x0;
  for (piVar12 = puVar3 + 3; piVar12 < piStack_90;
      piVar12 = (int *)((int)piVar12 + (piVar12[1] & 1U) + piVar12[1] + 8)) {
    if ((*piVar12 == 0x5453494c) && (piVar12[2] == 0x6c707677)) {
      piStack_94 = (int *)((piVar12[1] & 1U) + piVar12[1] + 8 + (int)piVar12);
      for (piVar15 = piVar12 + 3; piVar15 < piStack_94;
          piVar15 = (int *)((int)piVar15 + (piVar15[1] & 1U) + piVar15[1] + 8)) {
        if ((*piVar15 == 0x5453494c) && (piVar15[2] == 0x65766177)) {
          uVar16 = 0;
          if (uStack_80 != 0) {
            do {
              if (*(undefined1 **)(puStack_3c + uVar16 * 4) ==
                  (undefined1 *)((int)piVar15 + (-0xc - (int)piVar12))) {
                *(undefined4 **)(puStack_3c + uVar16 * 4) = puStack_98;
              }
              uVar16 = uVar16 + 1;
            } while (uVar16 < uStack_80);
          }
          puStack_98 = (undefined4 *)((int)puStack_98 + 1);
        }
      }
    }
  }
  iStack_78 = 0;
  while( true ) {
    piStack_6c = (int *)((puVar3[1] & 1) + puVar3[1] + 8 + (int)puVar3);
    piStack_74 = puVar3 + 3;
    piVar12 = (int *)0x0;
    piStack_90 = (int *)0x0;
    piStack_7c = (int *)0x0;
    piStack_88 = (int *)0x0;
    if (piStack_6c <= piStack_74) break;
    do {
      if ((*piStack_74 == 0x5453494c) && (piStack_74[2] == 0x6c707677)) {
        piStack_38 = (int *)((piStack_74[1] & 1U) + piStack_74[1] + 8 + (int)piStack_74);
        for (piVar15 = piStack_74 + 3; piVar15 < piStack_38;
            piVar15 = (int *)((int)piVar15 + (piVar15[1] & 1U) + piVar15[1] + 8)) {
          if ((*piVar15 == 0x5453494c) && (piVar15[2] == 0x65766177)) {
            piStack_44 = piVar15 + 3;
            piVar17 = (int *)0x0;
            piVar12 = (int *)((piVar15[1] & 1U) + piVar15[1] + 8 + (int)piVar15);
            piVar13 = (int *)0x0;
            piStack_94 = (int *)0x0;
            if (piStack_44 < piVar12) {
              piVar5 = piStack_44;
              piVar14 = (int *)0x0;
              piVar18 = piVar17;
              do {
                iVar4 = *piVar5;
                piVar13 = piVar5;
                piVar17 = piVar18;
                if (((iVar4 != 0x61746164) &&
                    (piVar13 = piVar14, piVar17 = piVar5, iVar4 != 0x20746d66)) &&
                   (piVar17 = piVar18, iVar4 == 0x206d6370)) {
                  piStack_94 = piVar5;
                }
                piVar5 = (int *)((int)piVar5 + (piVar5[1] & 1U) + piVar5[1] + 8);
                piVar14 = piVar13;
                piVar18 = piVar17;
              } while (piVar5 < piVar12);
              puVar3 = local_8c;
              if (piStack_94 != (int *)0x0) goto LAB_21126dae;
            }
            puVar3 = local_8c;
            piStack_90 = piVar17;
            piStack_88 = piStack_44;
            piStack_7c = piVar13;
          }
LAB_21126dae:
          piVar12 = piStack_7c;
        }
      }
      piStack_74 = (int *)((int)piStack_74 + (piStack_74[1] & 1U) + piStack_74[1] + 8);
    } while (piStack_74 < piStack_6c);
    if (((piStack_90 == (int *)0x0) || (piVar12 == (int *)0x0)) || (piStack_88 == (int *)0x0))
    break;
    iVar4 = piStack_90[1];
    piVar15 = piStack_90;
    piVar13 = aiStack_30;
    for (uVar16 = iVar4 + 8U >> 2; uVar16 != 0; uVar16 = uVar16 - 1) {
      *piVar13 = *piVar15;
      piVar15 = piVar15 + 1;
      piVar13 = piVar13 + 1;
    }
    for (uVar16 = iVar4 + 8U & 3; uVar16 != 0; uVar16 = uVar16 - 1) {
      *(char *)piVar13 = (char)*piVar15;
      piVar15 = (int *)((int)piVar15 + 1);
      piVar13 = (int *)((int)piVar13 + 1);
    }
    uVar16 = (uint)uStack_1c;
    piStack_64 = piVar12 + 2;
    uStack_58 = (uint)uStack_1a;
    auStack_68[0] = 1;
    auStack_68[1] = 0;
    uStack_60 = piVar12[1];
    uStack_54 = (uint)uStack_26;
    iStack_78 = iStack_78 + 100;
    aiStack_30[0] = 0x206d6370;
    iStack_5c = iStack_24;
    uStack_4c = uVar16;
    if (param_5 != (undefined *)0x0) {
      fVar1 = (float)iStack_78;
      if (iStack_78 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      fVar2 = (float)(int)uStack_80;
      if ((int)uStack_80 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      piStack_94 = (int *)(fVar1 / fVar2);
      if (100.0 < (float)piStack_94) {
        piStack_94 = (int *)0x42c80000;
      }
      iVar4 = (*(code *)param_5)(2,piStack_94);
      if (iVar4 == 0) goto LAB_211270eb;
    }
    if ((DAT_211591a8 == (char *)0x0) || (uStack_60 / uVar16 < DAT_211566fc)) {
      iVar4 = _AIL_compress_ADPCM_12(auStack_68,&puStack_98,(int *)0x0);
      if (iVar4 == 0) goto LAB_21127114;
    }
    else {
      iVar4 = FUN_21126170();
      piVar12 = piStack_70;
      if (iVar4 == 0) {
        _AIL_mem_free_lock_4((int)piStack_64);
LAB_21127114:
        _AIL_mem_free_lock_4((int)puVar3);
        return 0;
      }
      puVar6 = (undefined4 *)_AIL_mem_alloc_lock_4((int)piStack_70 + 0x44);
      if (puVar6 == (undefined4 *)0x0) {
        _AIL_mem_free_lock_4((int)local_8c);
        return 0;
      }
      puVar3 = puStack_98;
      puVar19 = puVar6 + 0x10;
      for (uVar16 = (uint)piVar12 >> 2; uVar16 != 0; uVar16 = uVar16 - 1) {
        *puVar19 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar19 = puVar19 + 1;
      }
      for (uVar16 = (uint)piVar12 & 3; uVar16 != 0; uVar16 = uVar16 - 1) {
        *(undefined1 *)puVar19 = *(undefined1 *)puVar3;
        puVar3 = (undefined4 *)((int)puVar3 + 1);
        puVar19 = (undefined4 *)((int)puVar19 + 1);
      }
      _AIL_mem_free_lock_4((int)puStack_98);
      puVar6[1] = 0x38;
      *puVar6 = 0x46464952;
      puVar6[2] = 0x45564157;
      puVar6[3] = 0x20746d66;
      puVar6[4] = 0x16;
      *(undefined2 *)(puVar6 + 5) = 0;
      *(undefined2 *)((int)puVar6 + 0x16) = (undefined2)uStack_54;
      puVar6[6] = iStack_5c;
      puVar6[7] = ((int)(uStack_58 + ((int)uStack_58 >> 0x1f & 7U)) >> 3) * uStack_54 * iStack_5c;
      *(undefined2 *)((int)puVar6 + 0x22) = 0;
      *(undefined2 *)(puVar6 + 9) = 4;
      puVar6[0xc] = 4;
      *(undefined2 *)(puVar6 + 8) = 1;
      puVar6[0xb] = 0x74636166;
      puVar6[0xf] = piVar12;
      puVar6[1] = (int)piVar12 + 0x38;
      puVar6[0xe] = 0x61746164;
      *(undefined4 *)((int)puVar6 + 0x26) = 0x33504d;
      puVar6[0xd] = (int)(((ulonglong)uStack_60 /
                          (ulonglong)(uint)((int)(uStack_58 + ((int)uStack_58 >> 0x1f & 7U)) >> 3))
                         / (ulonglong)uStack_54);
      puVar3 = local_8c;
      puStack_98 = puVar6;
    }
    iVar4 = puStack_98[4];
    iVar4 = FUN_211269c0(iVar4,piStack_7c,
                         (int *)((int)puStack_98 +
                                *(int *)((int)puStack_98 + iVar4 + 0x18) + iVar4 + 0x1c));
    iVar4 = local_84 + iVar4;
    iVar7 = FUN_211267f0(piStack_90);
    iVar8 = FUN_211268c0(puVar3,piStack_88);
    iVar9 = FUN_211268c0(puVar3,piStack_88);
    puVar6 = puStack_98;
    DAT_2115922c = DAT_2115922c + 1;
    if (((DAT_21159224 != 0) &&
        (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0)))) &&
       (iVar10 = FUN_21112290(), iVar10 != 0)) {
      _fprintf(DAT_2115c0fc,"AIL_mem_free_lock(0x%lX)\r\n",puVar6);
    }
    if (puVar6 != (undefined4 *)0x0) {
      (*(code *)PTR_FUN_21155bb4)(puVar6);
    }
    DAT_2115922c = DAT_2115922c + -1;
    iVar10 = FUN_211268c0(puVar3,piStack_88);
    local_84 = (iVar4 - iVar7) + iVar8 + iVar9 + iVar10;
  }
  piStack_70 = (int *)((puVar3[1] & 1) + puVar3[1] + 8 + (int)puVar3);
  puStack_98 = (undefined4 *)0x0;
  for (piVar12 = puVar3 + 3; piVar12 < piStack_70;
      piVar12 = (int *)((int)piVar12 + (piVar12[1] & 1U) + piVar12[1] + 8)) {
    if ((*piVar12 == 0x5453494c) && (piVar12[2] == 0x6c707677)) {
      uVar16 = piVar12[1];
      for (piVar15 = piVar12 + 3; piVar15 < (int *)((uVar16 & 1) + uVar16 + 8 + (int)piVar12);
          piVar15 = (int *)((int)piVar15 + (piVar15[1] & 1U) + piVar15[1] + 8)) {
        if ((*piVar15 == 0x5453494c) && (piVar15[2] == 0x65766177)) {
          uVar11 = 0;
          if (uStack_80 != 0) {
            do {
              if (*(undefined4 **)(puStack_3c + uVar11 * 4) == puStack_98) {
                *(undefined1 **)(puStack_3c + uVar11 * 4) =
                     (undefined1 *)((int)piVar15 + (-0xc - (int)piVar12));
              }
              uVar11 = uVar11 + 1;
              puVar3 = local_8c;
            } while (uVar11 < uStack_80);
          }
          puStack_98 = (undefined4 *)((int)puStack_98 + 1);
        }
      }
    }
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = local_84;
  }
  if (DAT_211591a8 != (char *)0x0) {
    piStack_40[1] =
         (((local_84 >> 1) + local_34) / local_84 + 1) * 0x1000000 | piStack_40[1] & 0xffffffU;
  }
  if (param_3 == (undefined4 *)0x0) {
    _AIL_mem_free_lock_4((int)puVar3);
  }
  else {
    *param_3 = puVar3;
  }
  if (param_5 != (undefined *)0x0) {
    (*(code *)param_5)(3,0);
  }
  return 1;
}



/* ===== 21127280  _AIL_filter_DLS_with_XMI@24  size=3106 ===== */

/* WARNING: Removing unreachable block (ram,0x2112790c) */
/* WARNING: Removing unreachable block (ram,0x21127d84) */

undefined4
_AIL_filter_DLS_with_XMI_24
          (int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,byte param_5,
          undefined *param_6)

{
  byte bVar1;
  float fVar2;
  bool bVar3;
  char cVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int *piVar7;
  int *piVar8;
  char cVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  int extraout_ECX;
  byte *pbVar14;
  int *piVar15;
  int *piVar16;
  undefined4 *puVar17;
  char *pcVar18;
  uint *puVar19;
  undefined4 *puVar20;
  uint uVar21;
  int local_b90;
  int *piStack_b8c;
  int *piStack_b88;
  int **local_b84;
  float fStack_b80;
  int iStack_b74;
  int *local_b70;
  undefined4 *local_b6c;
  int iStack_b68;
  char *pcStack_b64;
  undefined4 *puStack_b60;
  int *piStack_b5c;
  undefined1 *puStack_b58;
  int iStack_b54;
  int iStack_b4c;
  uint local_b48 [16];
  char local_b08 [128];
  char local_a88 [128];
  uint local_a08 [128];
  uint local_808 [128];
  uint local_608 [128];
  uint local_408 [128];
  int local_208 [129];
  
                    /* 0x27280  95  _AIL_filter_DLS_with_XMI@24 */
  if ((param_1 != (int *)0x0) && (param_2 != (undefined4 *)0x0)) {
    if ((param_2[2] == 0x20534c44) || (param_2[2] == 0x20534c4d)) {
      puVar5 = (undefined4 *)_AIL_mem_alloc_lock_4(param_2[1]);
      if (puVar5 != (undefined4 *)0x0) {
        puVar19 = local_b48;
        for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
          *puVar19 = 0;
          puVar19 = puVar19 + 1;
        }
        pcVar6 = local_b08;
        for (iVar10 = 0x20; iVar10 != 0; iVar10 = iVar10 + -1) {
          pcVar6[0] = '\0';
          pcVar6[1] = '\0';
          pcVar6[2] = '\0';
          pcVar6[3] = '\0';
          pcVar6 = pcVar6 + 4;
        }
        local_b6c = (undefined4 *)_AIL_mem_alloc_lock_4(0x8000);
        if (local_b6c != (undefined4 *)0x0) {
          puVar17 = local_b6c;
          for (iVar10 = 0x1000; iVar10 != 0; iVar10 = iVar10 + -1) {
            *puVar17 = 0;
            puVar17 = puVar17 + 1;
          }
          pcVar6 = local_a88;
          for (iVar10 = 0x20; iVar10 != 0; iVar10 = iVar10 + -1) {
            pcVar6[0] = '\0';
            pcVar6[1] = '\0';
            pcVar6[2] = '\0';
            pcVar6[3] = '\0';
            pcVar6 = pcVar6 + 4;
          }
          puVar17 = local_b6c + 0x1000;
          for (iVar10 = 0x1000; iVar10 != 0; iVar10 = iVar10 + -1) {
            *puVar17 = 0;
            puVar17 = puVar17 + 1;
          }
          puVar19 = local_808;
          for (iVar10 = 0x80; iVar10 != 0; iVar10 = iVar10 + -1) {
            *puVar19 = 0;
            puVar19 = puVar19 + 1;
          }
          puVar19 = local_a08;
          for (iVar10 = 0x80; iVar10 != 0; iVar10 = iVar10 + -1) {
            *puVar19 = 0;
            puVar19 = puVar19 + 1;
          }
          puVar19 = local_608;
          for (iVar10 = 0x80; iVar10 != 0; iVar10 = iVar10 + -1) {
            *puVar19 = 0;
            puVar19 = puVar19 + 1;
          }
          puVar19 = local_408;
          for (iVar10 = 0x80; iVar10 != 0; iVar10 = iVar10 + -1) {
            *puVar19 = 0;
            puVar19 = puVar19 + 1;
          }
          piVar8 = local_208;
          for (iVar10 = 0x80; iVar10 != 0; iVar10 = iVar10 + -1) {
            *piVar8 = 0;
            piVar8 = piVar8 + 1;
          }
          if ((param_5 & 1) == 0) {
            local_b84 = &local_b70;
            local_b90 = 1;
            local_b70 = param_1;
          }
          else {
            local_b90 = *param_1;
            local_b84 = (int **)(param_1 + 1);
          }
          if ((param_6 != (undefined *)0x0) && (iVar10 = (*(code *)param_6)(0,0), iVar10 == 0)) {
LAB_21127e95:
            _AIL_mem_free_lock_4((int)puVar5);
            _AIL_set_error_4("Filtering cancelled.");
            return 0;
          }
          while (local_b90 != 0) {
            piVar8 = local_b84[local_b90 + -1];
            local_b90 = local_b90 + -1;
            piStack_b5c = piVar8;
            iVar10 = FUN_21109d50(piVar8,0x21144108);
            if ((iVar10 != 0) || (iVar10 = FUN_21109d50(piVar8 + 2,0x21143e70), iVar10 != 0)) {
              _AIL_set_error_4("Not an XMI file.");
              return 0;
            }
            uVar12 = param_2[1];
            puVar17 = param_2;
            puVar20 = puVar5;
            for (uVar11 = uVar12 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
              *puVar20 = *puVar17;
              puVar17 = puVar17 + 1;
              puVar20 = puVar20 + 1;
            }
            for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
              *(undefined1 *)puVar20 = *(undefined1 *)puVar17;
              puVar17 = (undefined4 *)((int)puVar17 + 1);
              puVar20 = (undefined4 *)((int)puVar20 + 1);
            }
            iStack_b68 = iVar10;
            pcVar6 = FUN_21109b90((char *)piVar8,0);
            while (pcVar6 != (char *)0x0) {
              uVar12 = *(uint *)(pcVar6 + 4);
              pcVar18 = pcVar6 + 0xc;
              pcStack_b64 = pcVar6 + ((uVar12 & 0xff0000 | uVar12 >> 0x10) >> 8 |
                                     (uVar12 << 0x10 | uVar12 & 0xff00) << 8) + 8;
              if (pcVar18 < pcVar6 + ((uVar12 & 0xff0000 | uVar12 >> 0x10) >> 8 |
                                     (uVar12 << 0x10 | uVar12 & 0xff00) << 8) + 8) {
                do {
                  iVar10 = 4;
                  pcVar6 = pcVar18;
                  do {
                    cVar9 = *pcVar6;
                    if (('`' < cVar9) && (cVar9 < '{')) {
                      cVar9 = cVar9 + -0x20;
                    }
                    cVar4 = pcVar6[(int)&DAT_2114850c - (int)pcVar18];
                    if (('`' < cVar4) && (cVar4 < '{')) {
                      cVar4 = cVar4 + -0x20;
                    }
                    if ((cVar9 < cVar4) || (cVar4 < cVar9)) goto LAB_211276c0;
                    if (cVar9 == '\0') break;
                    pcVar6 = pcVar6 + 1;
                    iVar10 = iVar10 + -1;
                  } while (iVar10 != 0);
                  pbVar13 = (byte *)(pcVar18 + 8);
                  puVar17 = local_b6c;
LAB_211274e0:
                  while( true ) {
                    for (; uVar12 = (uint)*pbVar13, uVar12 < 0x80; pbVar13 = pbVar13 + 1) {
                    }
                    if ((uVar12 != 0xf0) && (uVar12 != 0xf7)) break;
                    pbVar13 = pbVar13 + 1;
                    uVar12 = 0;
                    iVar10 = 4;
                    do {
                      bVar1 = *pbVar13;
                      pbVar13 = pbVar13 + 1;
                      uVar12 = uVar12 << 7 | bVar1 & 0x7f;
                      if (-1 < (char)bVar1) break;
                      iVar10 = iVar10 + -1;
                    } while (iVar10 != 0);
                    pbVar13 = pbVar13 + uVar12;
                  }
                  if (uVar12 != 0xff) {
                    uVar11 = uVar12 & 0xf0;
                    uVar12 = uVar12 & 0xf;
                    if (uVar11 == 0x90) {
                      if (uVar12 == 9) {
                        local_a88[pbVar13[1]] = '\x01';
                      }
                      else {
                        iVar10 = (uint)pbVar13[1] + local_208[uVar12];
                        if (iVar10 < 0) {
                          iVar10 = 0;
                        }
                        else if (0x7f < iVar10) {
                          iVar10 = 0x7f;
                        }
                        *(undefined1 *)(local_b48[uVar12] * 0x80 + iVar10 + (int)puVar17) = 1;
                      }
                      uVar21 = local_808[uVar12];
                      local_b08[local_b48[uVar12]] = '\x01';
                      *(undefined1 *)(local_a08[uVar12] * 0x80 + uVar21 + 0x4000 + (int)puVar17) = 1
                      ;
                    }
                    else if (uVar11 == 0xb0) {
                      switch(pbVar13[1]) {
                      case 0:
                        local_a08[uVar12] = (uint)pbVar13[2];
                        break;
                      case 6:
                        if ((local_608[uVar12] == 2) && (local_408[uVar12] == 0)) {
                          local_208[uVar12] = pbVar13[2] - 0x40;
                        }
                        break;
                      case 0x20:
                        local_808[uVar12] = (uint)pbVar13[2];
                        break;
                      case 100:
                        local_608[uVar12] = (uint)pbVar13[2];
                        break;
                      case 0x65:
                        local_408[uVar12] = (uint)pbVar13[2];
                        break;
                      case 0x72:
                        local_808[uVar12] = (uint)pbVar13[2];
                        local_a08[uVar12] = 0;
                      }
                    }
                    else if (uVar11 == 0xc0) {
                      local_b48[uVar12] = (uint)pbVar13[1];
                    }
                    iVar10 = FUN_21109af0();
                    pbVar13 = (byte *)(extraout_ECX + iVar10);
                    if (uVar11 == 0x90) {
                      iVar10 = 4;
                      do {
                        bVar1 = *pbVar13;
                        pbVar13 = pbVar13 + 1;
                        if (-1 < (char)bVar1) break;
                        iVar10 = iVar10 + -1;
                      } while (iVar10 != 0);
                    }
                    goto LAB_211274e0;
                  }
                  pbVar14 = pbVar13 + 2;
                  uVar12 = 0;
                  iVar10 = 4;
                  do {
                    bVar1 = *pbVar14;
                    pbVar14 = pbVar14 + 1;
                    uVar12 = uVar12 << 7 | bVar1 & 0x7f;
                    if (-1 < (char)bVar1) break;
                    iVar10 = iVar10 + -1;
                  } while (iVar10 != 0);
                  if (pbVar13[1] != 0x2f) {
                    pbVar13 = pbVar14 + uVar12;
                    puVar17 = local_b6c;
                    goto LAB_211274e0;
                  }
LAB_211276c0:
                  uVar12 = *(uint *)(pcVar18 + 4);
                  pcVar18 = pcVar18 + ((uVar12 & 0xff0000 | uVar12 >> 0x10) >> 8 |
                                      (uVar12 << 0x10 | uVar12 & 0xff00) << 8) + 8;
                } while (pcVar18 < pcStack_b64);
              }
              iStack_b68 = iStack_b68 + 1;
              pcVar6 = FUN_21109b90((char *)piStack_b5c,iStack_b68);
            }
          }
          piVar8 = puVar5 + 3;
          local_b70 = (int *)0x0;
          if (piVar8 < (int *)((puVar5[1] & 1) + puVar5[1] + 8 + (int)puVar5)) {
            do {
              if (*piVar8 == 0x686c6f63) {
                local_b70 = piVar8 + 2;
              }
              piVar8 = (int *)((int)piVar8 + (piVar8[1] & 1U) + piVar8[1] + 8);
            } while (piVar8 < (int *)((puVar5[1] & 1) + puVar5[1] + 8 + (int)puVar5));
          }
          piVar8 = puVar5 + 3;
          if (piVar8 < (int *)((puVar5[1] & 1) + puVar5[1] + 8 + (int)puVar5)) {
            do {
              if (*piVar8 == 0x6c627470) {
                local_b84 = (int **)(piVar8 + 2);
                puStack_b58 = (undefined1 *)((int)*local_b84 + (int)local_b84);
                break;
              }
              piVar8 = (int *)((int)piVar8 + (piVar8[1] & 1U) + piVar8[1] + 8);
            } while (piVar8 < (int *)((puVar5[1] & 1) + puVar5[1] + 8 + (int)puVar5));
          }
          piVar8 = local_b84[1];
          uVar12 = (uint)piVar8 & 0xffffff;
          iStack_b74 = 0;
          puStack_b60 = (undefined4 *)_AIL_mem_alloc_lock_4(uVar12);
          if (puStack_b60 != (undefined4 *)0x0) {
            puVar17 = puStack_b60;
            for (uVar11 = uVar12 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
              *puVar17 = 0;
              puVar17 = puVar17 + 1;
            }
            for (uVar11 = (uint)piVar8 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
              *(undefined1 *)puVar17 = 0;
              puVar17 = (undefined4 *)((int)puVar17 + 1);
            }
            piVar8 = puVar5 + 3;
            if (piVar8 < (int *)((puVar5[1] & 1) + puVar5[1] + 8 + (int)puVar5)) {
              do {
                if (((*piVar8 == 0x5453494c) && (piVar8[2] == 0x736e696c)) &&
                   (piStack_b88 = piVar8 + 3,
                   piStack_b88 < (int *)((piVar8[1] & 1U) + piVar8[1] + 8 + (int)piVar8))) {
                  piStack_b5c = (int *)(iStack_b74 * 0x32);
                  do {
                    if ((*piStack_b88 == 0x5453494c) && (piStack_b88[2] == 0x20736e69)) {
                      piStack_b5c = (int *)((int)piStack_b5c + 0x32);
                      bVar3 = false;
                      iStack_b74 = iStack_b74 + 1;
                      pcStack_b64 = (char *)0x0;
                      if (param_6 != (undefined *)0x0) {
                        fStack_b80 = (float)(int)piStack_b5c;
                        if ((int)piStack_b5c < 0) {
                          fStack_b80 = fStack_b80 + 4.2949673e+09;
                        }
                        fStack_b80 = fStack_b80 / (float)uVar12;
                        if (50.0 < fStack_b80) {
                          fStack_b80 = 50.0;
                        }
                        iVar10 = (*(code *)param_6)(2,fStack_b80);
                        if (iVar10 == 0) goto LAB_21127e95;
                      }
                      piVar16 = piStack_b88 + 3;
                      if ((int *)((piStack_b88[1] & 1U) + piStack_b88[1] + 8 + (int)piStack_b88) <=
                          piVar16) {
LAB_21127a19:
                        if (piVar16 < (int *)((piStack_b88[1] & 1U) + piStack_b88[1] + 8 +
                                             (int)piStack_b88)) {
                          do {
                            if (((*piVar16 == 0x5453494c) && (piVar16[2] == 0x6e67726c)) &&
                               (piVar15 = piVar16 + 3,
                               piVar15 < (int *)((piVar16[1] & 1U) + piVar16[1] + 8 + (int)piVar16))
                               ) {
                              do {
                                if ((*piVar15 == 0x5453494c) && (piVar15[2] == 0x206e6772)) {
                                  piVar7 = piVar15 + 3;
                                  iStack_b68 = 0;
                                  if (piVar7 < (int *)((piVar15[1] & 1U) + piVar15[1] + 8 +
                                                      (int)piVar15)) {
                                    do {
                                      if (*piVar7 == 0x686e6772) {
                                        uVar11 = (uint)*(ushort *)(piVar7 + 2);
                                        if (uVar11 <= *(ushort *)((int)piVar7 + 10)) {
                                          do {
                                            if (pcStack_b64 == (char *)0x0) {
                                              cVar9 = *(char *)(iStack_b4c * 0x80 + uVar11 +
                                                               (int)local_b6c);
                                            }
                                            else {
                                              cVar9 = local_a88[uVar11];
                                            }
                                            if (cVar9 != '\0') {
                                              iStack_b68 = 1;
                                              break;
                                            }
                                            uVar11 = uVar11 + 1;
                                          } while ((int)uVar11 <=
                                                   (int)(uint)*(ushort *)((int)piVar7 + 10));
                                        }
                                      }
                                      piVar7 = (int *)((int)piVar7 +
                                                      (piVar7[1] & 1U) + piVar7[1] + 8);
                                    } while (piVar7 < (int *)((piVar15[1] & 1U) + piVar15[1] + 8 +
                                                             (int)piVar15));
                                    if ((iStack_b68 != 0) &&
                                       (piVar7 = piVar15 + 3,
                                       piVar7 < (int *)((piVar15[1] & 1U) + piVar15[1] + 8 +
                                                       (int)piVar15))) {
                                      do {
                                        if (*piVar7 == 0x6b6e6c77) {
                                          *(undefined1 *)((int)puStack_b60 + piVar7[4]) = 1;
                                        }
                                        piVar7 = (int *)((int)piVar7 +
                                                        (piVar7[1] & 1U) + piVar7[1] + 8);
                                      } while (piVar7 < (int *)((piVar15[1] & 1U) + piVar15[1] + 8 +
                                                               (int)piVar15));
                                    }
                                  }
                                }
                                piVar15 = (int *)((int)piVar15 + (piVar15[1] & 1U) + piVar15[1] + 8)
                                ;
                              } while (piVar15 < (int *)((piVar16[1] & 1U) + piVar16[1] + 8 +
                                                        (int)piVar16));
                            }
                            piVar16 = (int *)((int)piVar16 + (piVar16[1] & 1U) + piVar16[1] + 8);
                          } while (piVar16 < (int *)((piStack_b88[1] & 1U) + piStack_b88[1] + 8 +
                                                    (int)piStack_b88));
                        }
                        goto LAB_21127bc3;
                      }
                      piVar15 = piVar16;
                      do {
                        if (*piVar15 == 0x68736e69) {
                          iStack_b54 = piVar15[2];
                          iStack_b4c = piVar15[4];
                          uVar11 = (uint)piVar15[3] >> 1 & 0x3fffffc0 | piVar15[3] & 0x8000007fU;
                          pcStack_b64 = (char *)0x0;
                          if ((int)uVar11 < 0) {
                            pcStack_b64 = (char *)0x1;
                          }
                          pcStack_b64 = (char *)(uint)((int)uVar11 < 0);
                          if (local_b08[piVar15[4]] == '\0') {
                            bVar3 = true;
                          }
                          if (*(char *)((int)local_b6c + (uVar11 & 0x3fff) + 0x4000) == '\0') {
                            bVar3 = true;
                          }
                        }
                        piVar15 = (int *)((int)piVar15 + (piVar15[1] & 1U) + piVar15[1] + 8);
                      } while (piVar15 < (int *)((piStack_b88[1] & 1U) + piStack_b88[1] + 8 +
                                                (int)piStack_b88));
                      if (!bVar3) goto LAB_21127a19;
                      FUN_211267f0(piStack_b88);
                      if (local_b70 != (int *)0x0) {
                        *local_b70 = *local_b70 + -1;
                      }
                    }
                    else {
LAB_21127bc3:
                      piStack_b88 = (int *)((int)piStack_b88 +
                                           (piStack_b88[1] & 1U) + piStack_b88[1] + 8);
                    }
                  } while (piStack_b88 < (int *)((piVar8[1] & 1U) + piVar8[1] + 8 + (int)piVar8));
                }
                piVar8 = (int *)((int)piVar8 + (piVar8[1] & 1U) + piVar8[1] + 8);
              } while (piVar8 < (int *)((puVar5[1] & 1) + puVar5[1] + 8 + (int)puVar5));
            }
            piVar8 = puVar5 + 3;
            if (piVar8 < (int *)((puVar5[1] & 1) + puVar5[1] + 8 + (int)puVar5)) {
              do {
                if (*piVar8 == 0x6c627470) {
                  local_b84 = (int **)(piVar8 + 2);
                  puStack_b58 = (undefined1 *)(piVar8[2] + (int)local_b84);
                  break;
                }
                piVar8 = (int *)((int)piVar8 + (piVar8[1] & 1U) + piVar8[1] + 8);
              } while (piVar8 < (int *)((puVar5[1] & 1) + puVar5[1] + 8 + (int)puVar5));
            }
            uVar11 = (uint)local_b84[1] & 0xffffff;
            uVar12 = 0;
            if (uVar11 != 0) {
              do {
                if (*(char *)(uVar12 + (int)puStack_b60) == '\0') {
                  *(undefined4 *)(puStack_b58 + uVar12 * 4) = 0;
                }
                uVar12 = uVar12 + 1;
              } while (uVar12 < uVar11);
            }
            piStack_b8c = puVar5 + 3;
            iStack_b74 = 0;
            if (piStack_b8c < (int *)((puVar5[1] & 1) + puVar5[1] + 8 + (int)puVar5)) {
              do {
                if (((*piStack_b8c == 0x5453494c) && (piStack_b8c[2] == 0x6c707677)) &&
                   (piVar8 = piStack_b8c + 3,
                   piVar8 < (int *)((piStack_b8c[1] & 1U) + piStack_b8c[1] + 8 + (int)piStack_b8c)))
                {
                  local_b84 = (int **)(iStack_b74 * 0x32);
                  do {
                    if ((*piVar8 == 0x5453494c) && (piVar8[2] == 0x65766177)) {
                      uVar12 = (int)piVar8 + (-0xc - (int)piStack_b8c);
                      uVar21 = 0;
                      if (uVar11 != 0) {
                        do {
                          if (*(uint *)(puStack_b58 + uVar21 * 4) == uVar12) break;
                          uVar21 = uVar21 + 1;
                        } while (uVar21 < uVar11);
                      }
                      iStack_b74 = iStack_b74 + 1;
                      local_b84 = (int **)((int)local_b84 + 0x32);
                      if (param_6 != (undefined *)0x0) {
                        fVar2 = (float)(int)local_b84;
                        if ((int)local_b84 < 0) {
                          fVar2 = fVar2 + 4.2949673e+09;
                        }
                        local_b70 = (int *)(fVar2 / (float)uVar11 + 50.0);
                        if (100.0 < (float)local_b70) {
                          local_b70 = (int *)0x42c80000;
                        }
                        iVar10 = (*(code *)param_6)(2,local_b70);
                        if (iVar10 == 0) goto LAB_21127e95;
                      }
                      if (uVar21 != uVar11) goto LAB_21127e10;
                      iVar10 = FUN_211267f0(piVar8);
                      uVar21 = 0;
                      if (uVar11 != 0) {
                        do {
                          if ((*(char *)(uVar21 + (int)puStack_b60) != '\0') &&
                             (uVar12 < *(uint *)(puStack_b58 + uVar21 * 4))) {
                            *(uint *)(puStack_b58 + uVar21 * 4) =
                                 *(uint *)(puStack_b58 + uVar21 * 4) - iVar10;
                          }
                          uVar21 = uVar21 + 1;
                        } while (uVar21 < uVar11);
                      }
                    }
                    else {
LAB_21127e10:
                      piVar8 = (int *)((int)piVar8 + (piVar8[1] & 1U) + piVar8[1] + 8);
                    }
                  } while (piVar8 < (int *)((piStack_b8c[1] & 1U) + piStack_b8c[1] + 8 +
                                           (int)piStack_b8c));
                }
                piStack_b8c = (int *)((int)piStack_b8c + (piStack_b8c[1] & 1U) + piStack_b8c[1] + 8)
                ;
              } while (piStack_b8c < (int *)((puVar5[1] & 1) + puVar5[1] + 8 + (int)puVar5));
            }
            _AIL_mem_free_lock_4((int)local_b6c);
            _AIL_mem_free_lock_4((int)puStack_b60);
            if (param_4 != (undefined4 *)0x0) {
              *param_4 = puVar5[1];
            }
            if (param_3 == (undefined4 *)0x0) {
              _AIL_mem_free_lock_4((int)puVar5);
            }
            else {
              *param_3 = puVar5;
            }
            if (param_6 != (undefined *)0x0) {
              (*(code *)param_6)(3,0);
            }
            return 1;
          }
          _AIL_mem_free_lock_4((int)local_b6c);
        }
        _AIL_mem_free_lock_4((int)puVar5);
        return 0;
      }
    }
    else {
      _AIL_set_error_4("Not a DLS file.");
    }
  }
  return 0;
}



/* ===== 21127f70  _AIL_compress_ASI@20  size=1882 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
_AIL_compress_ASI_20
          (int *param_1,char *param_2,undefined4 param_3,undefined4 param_4,undefined *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *this;
  void *extraout_ECX_01;
  uint uVar7;
  int iVar8;
  int *piVar9;
  code *pcVar10;
  code *pcVar11;
  code *pcVar12;
  code *pcVar13;
  undefined4 uVar14;
  code *pcVar15;
  int iStack_674;
  int iStack_66c;
  undefined1 local_668 [4];
  undefined1 local_664 [4];
  code *local_660;
  code *local_65c;
  code *local_658;
  undefined1 local_654 [4];
  undefined1 local_650 [4];
  undefined1 local_64c [4];
  undefined1 local_648 [4];
  undefined1 local_644 [4];
  undefined4 local_640;
  char *local_63c;
  undefined1 *local_638;
  undefined4 local_634;
  undefined4 local_630;
  char *local_62c;
  undefined1 *local_628;
  undefined4 local_624;
  undefined4 local_620;
  char *local_61c;
  code **local_618;
  undefined4 local_614;
  undefined4 local_610;
  char *local_60c;
  undefined1 *local_608;
  undefined4 local_604;
  undefined4 local_600;
  char *local_5fc;
  undefined1 *local_5f8;
  undefined4 local_5f4;
  undefined4 local_5f0;
  char *local_5ec;
  code **local_5e8;
  undefined4 local_5e4;
  undefined4 local_5e0;
  char *local_5dc;
  undefined4 *local_5d8;
  undefined4 local_5d4;
  undefined4 local_5d0;
  char *local_5cc;
  undefined1 *local_5c8;
  undefined4 local_5c4;
  undefined4 local_5c0;
  char *local_5bc;
  undefined1 *local_5b8;
  undefined4 local_5b4;
  undefined4 local_5b0;
  char *local_5ac;
  undefined1 *local_5a8;
  undefined4 local_5a4;
  undefined4 local_5a0;
  char *local_59c;
  undefined1 *local_598;
  undefined4 local_594;
  undefined4 local_590;
  char *local_58c;
  undefined1 *local_588;
  undefined4 local_584;
  undefined4 local_580;
  char *local_57c;
  code **local_578;
  undefined4 local_574;
  undefined4 local_570;
  char *local_56c;
  undefined1 *local_568;
  undefined4 local_564;
  undefined4 local_560;
  char *local_55c;
  undefined1 *local_558;
  undefined4 local_554;
  undefined4 local_550;
  char *local_54c;
  undefined1 *local_548;
  undefined4 local_544;
  undefined4 local_540;
  char *local_53c;
  undefined1 *local_538;
  undefined4 local_534;
  undefined4 local_530;
  char *local_52c;
  undefined1 *local_528;
  undefined4 local_524;
  undefined4 local_520;
  char *local_51c;
  undefined1 *local_518;
  undefined4 local_514;
  undefined4 local_510;
  char *local_50c;
  undefined1 *local_508;
  undefined4 local_504;
  undefined4 local_500;
  char *local_4fc;
  undefined1 *local_4f8;
  undefined4 local_4f4;
  undefined4 local_4f0;
  char *local_4ec;
  undefined1 *local_4e8;
  undefined4 local_4e4;
  undefined4 local_4e0;
  char *local_4dc;
  undefined1 *local_4d8;
  undefined4 local_4d4;
  undefined4 local_4d0;
  char *local_4cc;
  undefined1 *local_4c8;
  undefined4 local_4c4;
  undefined4 local_4c0;
  char *local_4bc;
  undefined1 *local_4b8;
  undefined4 local_4b4;
  undefined1 local_4b0 [4];
  undefined1 local_4ac [4];
  undefined1 local_4a8 [4];
  undefined1 local_4a4 [4];
  undefined1 local_4a0 [4];
  undefined1 local_49c [4];
  undefined1 local_498 [4];
  undefined1 local_494 [4];
  undefined1 local_490 [4];
  undefined1 local_48c [4];
  undefined1 local_488 [4];
  undefined1 local_484 [4];
  undefined1 local_480 [4];
  undefined1 local_47c [4];
  int aiStack_478 [13];
  undefined4 auStack_444 [5];
  undefined1 auStack_430 [1016];
  undefined4 *puStack_38;
  code *pcStack_30;
  code *pcStack_1c;
  
                    /* 0x27f70  62  _AIL_compress_ASI@20 */
  local_638 = local_654;
  local_628 = local_664;
  local_618 = &local_658;
  local_608 = local_480;
  local_5f8 = local_668;
  local_5e8 = &local_65c;
  local_5c8 = local_48c;
  local_5b8 = local_4b0;
  local_5a8 = local_4a8;
  local_598 = local_47c;
  local_588 = local_4a0;
  local_578 = &local_660;
  local_568 = local_488;
  local_558 = local_498;
  local_640 = 0;
  local_63c = "ASI_error";
  local_634 = 0;
  local_630 = 0;
  local_62c = "ASI_stream_attribute";
  local_624 = 0;
  local_620 = 0;
  local_61c = "ASI_stream_open";
  local_614 = 0;
  local_610 = 0;
  local_60c = "ASI_stream_seek";
  local_604 = 0;
  local_600 = 0;
  local_5fc = "ASI_stream_close";
  local_5f4 = 0;
  local_5f0 = 0;
  local_5ec = "ASI_stream_process";
  local_5e4 = 0;
  local_5e0 = 0;
  local_5dc = "ASI_stream_set_preference";
  local_5d8 = &DAT_211591a4;
  local_5d4 = 0;
  local_5d0 = 1;
  local_5cc = "Input bit rate";
  local_5c4 = 0;
  local_5c0 = 1;
  local_5bc = "Input sample rate";
  local_5b4 = 0;
  local_5b0 = 1;
  local_5ac = "Input sample width";
  local_5a4 = 0;
  local_5a0 = 1;
  local_59c = "Input channels";
  local_594 = 0;
  local_590 = 1;
  local_58c = "Output bit rate";
  local_584 = 0;
  local_580 = 1;
  local_57c = "Output sample rate";
  local_574 = 0;
  local_570 = 1;
  local_56c = "Output sample width";
  local_564 = 0;
  local_560 = 1;
  local_55c = "Output channels";
  local_554 = 0;
  local_550 = 1;
  local_54c = "Position";
  local_548 = local_484;
  local_528 = local_490;
  local_518 = local_650;
  local_538 = local_64c;
  local_508 = local_644;
  local_4f8 = local_648;
  local_4e8 = local_4ac;
  local_4d8 = local_4a4;
  local_520 = 2;
  local_510 = 2;
  local_500 = 2;
  local_4f0 = 2;
  local_4e0 = 2;
  local_4d0 = 2;
  local_4c0 = 2;
  local_4c8 = local_49c;
  local_4b8 = local_494;
  local_544 = 0;
  local_540 = 1;
  local_53c = "Percent done";
  local_534 = 0;
  local_530 = 1;
  local_52c = "Minimum input block size";
  local_524 = 0;
  local_51c = "Raw source sample rate";
  local_514 = 0;
  local_50c = "Raw source sample width";
  local_504 = 0;
  local_4fc = "Raw source channels";
  local_4f4 = 0;
  local_4ec = "Requested bit rate";
  local_4e4 = 0;
  local_4dc = "Requested sample rate";
  local_4d4 = 0;
  local_4cc = "Requested sample width";
  local_4c4 = 0;
  local_4bc = "Requested channels";
  local_4b4 = 0;
  if (param_2 == (char *)0x0) {
    DAT_211591a8 = 0;
    _AIL_set_error_4("No codec found for requested output type.");
    return 0;
  }
  DAT_211591a8 = RIB_find_file_provider((byte *)"ASI codec","Output file types",param_2);
  if (DAT_211591a8 == 0) {
    _AIL_set_error_4("No codec found for requested output type.");
    return 0;
  }
  if ((param_5 != (undefined *)0x0) && (iVar2 = (*(code *)param_5)(0,0), iVar2 == 0)) {
LAB_2112869f:
    _AIL_set_error_4("Compression cancelled.");
    return 0;
  }
  iVar2 = DAT_211591a8;
  RIB_request_interface(DAT_211591a8,(byte *)"ASI codec",1,(int)&local_640);
  RIB_request_interface(iVar2,(byte *)"ASI stream",0x18,(int)&local_630);
  iVar2 = param_1[3];
  DAT_21157150 = param_1[1];
  iVar3 = param_1[2];
  iVar8 = 0;
  iVar1 = DAT_21157150;
  DAT_21157154 = iVar3;
  if (*param_1 == 0x11) goto LAB_211284de;
  do {
    DAT_21157150 = iVar1;
    pcVar15 = (code *)&DAT_21109a90;
    uVar14 = 0;
    _DAT_21157158 = 0;
    DAT_21157154 = iVar3;
    DAT_21159248 = (code *)(*local_658)(0,&DAT_21109a90,iVar3);
    if (DAT_21159248 == (code *)0x0) {
      pcVar5 = (char *)(*local_660)();
      _AIL_set_error_4(pcVar5);
LAB_211285b8:
      if (iVar8 == 0) {
        return 0;
      }
      break;
    }
    pcVar12 = DAT_21159248;
    pcVar13 = local_65c;
    (*DAT_211591a4)(DAT_21159248,local_65c,&stack0xfffff984);
    pcVar11 = DAT_21159248;
    (*DAT_211591a4)(DAT_21159248,local_65c);
    pcVar10 = DAT_21159248;
    (*DAT_211591a4)(DAT_21159248,iStack_66c);
    if ((pcStack_1c != (code *)0x0) && (iVar3 = (*pcStack_1c)(1,&LAB_21126120), iVar3 == 0)) {
      (*pcVar13)(DAT_21159248);
      DAT_21159248 = (code *)0x0;
      if (iVar8 != 0) {
        _AIL_mem_free_lock_4(iVar8);
        _AIL_set_error_4("Compression cancelled.");
        return 0;
      }
      goto LAB_2112869f;
    }
    piVar4 = FUN_21109de0();
    if (piVar4 == (int *)0x0) {
      (*pcVar13)(DAT_21159248);
      DAT_21159248 = (code *)0x0;
      goto LAB_211285b8;
    }
    iVar3 = (*pcVar15)(DAT_21159248,auStack_430,0x400);
    pcVar15 = (code *)(*(code *)(param_1 + 4))(DAT_21159248,pcVar12);
    if (pcVar15 == pcVar10) {
      iVar2 = 0;
      this = extraout_ECX;
      pcVar15 = pcStack_30;
      while ((iVar3 != 0 && (iVar2 == 0))) {
        pcStack_30 = pcVar15;
        if (pcVar15 != (code *)0x0) {
          uVar6 = (*pcVar11)(DAT_21159248,uVar14);
          iVar3 = (*pcVar15)(2,uVar6);
          this = extraout_ECX_00;
          if (iVar3 == 0) {
            iVar2 = 1;
          }
        }
        FUN_21109f90(this,auStack_444);
        iVar3 = (*(code *)(param_1 + 4))(DAT_21159248,auStack_444,0x400);
        this = extraout_ECX_01;
        pcVar15 = pcStack_30;
      }
      iVar2 = FUN_21109e60(puStack_38);
      if (iVar2 == 0) {
        _AIL_set_error_4("Out of memory.");
      }
      (*(code *)(param_1 + 5))(DAT_21159248);
      DAT_21159248 = (code *)0x0;
      if (iVar8 != 0) {
        _AIL_mem_free_lock_4(iVar8);
      }
      if (((param_5 == (undefined *)0x0) || (iVar2 = (*(code *)param_5)(3,0), iVar2 != 0)) &&
         (iStack_66c == 0)) {
        return 1;
      }
      goto LAB_2112869f;
    }
    (*pcVar11)(DAT_21159248,piVar4);
    (*pcVar10)(DAT_21159248);
    DAT_21159248 = (code *)0x0;
    uVar7 = 0;
    do {
      _AIL_mem_free_lock_4(*(int *)(iStack_674 + uVar7 * 4));
      uVar7 = uVar7 + 1;
    } while (uVar7 <= *(uint *)(iStack_674 + 0x1010));
    _AIL_mem_free_lock_4(iStack_674);
    if (iVar8 != 0) {
      _AIL_mem_free_lock_4(iVar8);
    }
LAB_211284de:
    piVar4 = param_1;
    piVar9 = aiStack_478;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar9 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar9 = piVar9 + 1;
    }
    uVar7 = (uint)(param_1[4] == 0x10) | (param_1[5] != 2) - 1 & 2;
    iStack_66c = _AIL_size_processed_digital_audio_16(iVar2,uVar7,(void *)0x1,aiStack_478);
    iVar8 = _AIL_mem_alloc_lock_4(iStack_66c);
    if (iVar8 == 0) {
      return 0;
    }
    iVar3 = _AIL_process_digital_audio_24(iVar8,iStack_66c,iVar2,uVar7,1,(int)aiStack_478);
    iVar1 = iVar8;
  } while (iVar3 != 0);
  _AIL_mem_free_lock_4(iVar8);
  return 0;
}



/* ===== 211286d0  _AIL_decompress_ASI@24  size=1747 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
_AIL_decompress_ASI_24
          (int param_1,int param_2,undefined *param_3,undefined4 param_4,undefined4 param_5,
          undefined *param_6)

{
  ushort uVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 uVar5;
  void *this;
  code *unaff_EBP;
  code *unaff_ESI;
  int unaff_retaddr;
  code *pcVar6;
  code *pcVar7;
  code *local_620;
  code *pcStack_61c;
  undefined4 local_618;
  undefined4 local_614;
  int local_610;
  int local_60c;
  undefined4 local_608;
  undefined4 local_604;
  undefined4 local_600;
  int iStack_5fc;
  undefined4 local_5d0;
  char *local_5cc;
  int *local_5c8;
  undefined4 local_5c4;
  undefined4 local_5c0;
  char *local_5bc;
  undefined4 *local_5b8;
  undefined4 local_5b4;
  undefined4 local_5b0;
  char *local_5ac;
  undefined4 *local_5a8;
  undefined4 local_5a4;
  undefined4 local_5a0;
  char *local_59c;
  undefined1 *local_598;
  undefined4 local_594;
  undefined4 local_590;
  char *local_58c;
  code **local_588;
  undefined4 local_584;
  undefined4 local_580;
  char *local_57c;
  undefined4 *local_578;
  undefined4 local_574;
  undefined4 local_570;
  char *local_56c;
  undefined4 *local_568;
  undefined4 local_564;
  undefined4 local_560;
  char *local_55c;
  undefined1 *local_558;
  undefined4 local_554;
  undefined4 local_550;
  char *local_54c;
  undefined1 *local_548;
  undefined4 local_544;
  undefined4 local_540;
  char *local_53c;
  undefined1 *local_538;
  undefined4 local_534;
  undefined4 local_530;
  char *local_52c;
  undefined1 *local_528;
  undefined4 local_524;
  undefined4 local_520;
  char *local_51c;
  undefined1 *local_518;
  undefined4 local_514;
  undefined4 local_510;
  char *local_50c;
  int *local_508;
  undefined4 local_504;
  undefined4 local_500;
  char *local_4fc;
  undefined1 *local_4f8;
  undefined4 local_4f4;
  undefined4 local_4f0;
  char *local_4ec;
  undefined4 *local_4e8;
  undefined4 local_4e4;
  undefined4 local_4e0;
  char *local_4dc;
  undefined1 *local_4d8;
  undefined4 local_4d4;
  undefined4 local_4d0;
  char *local_4cc;
  undefined4 *local_4c8;
  undefined4 local_4c4;
  undefined4 local_4c0;
  char *local_4bc;
  undefined1 *local_4b8;
  undefined4 local_4b4;
  undefined4 local_4b0;
  char *local_4ac;
  undefined1 *local_4a8;
  undefined4 local_4a4;
  undefined4 local_4a0;
  char *local_49c;
  undefined1 *local_498;
  undefined4 local_494;
  undefined4 local_490;
  char *local_48c;
  undefined1 *local_488;
  undefined4 local_484;
  undefined4 local_480;
  char *local_47c;
  undefined1 *local_478;
  undefined4 local_474;
  undefined4 local_470;
  char *local_46c;
  undefined1 *local_468;
  undefined4 local_464;
  undefined4 local_460;
  char *local_45c;
  undefined1 *local_458;
  undefined4 local_454;
  undefined4 local_450;
  char *local_44c;
  undefined1 *local_448;
  undefined4 local_444;
  undefined1 local_440 [4];
  undefined1 local_43c [4];
  undefined1 local_438 [4];
  undefined1 local_434 [4];
  undefined1 local_430 [4];
  undefined1 local_42c [4];
  undefined1 local_428 [4];
  undefined1 local_424 [4];
  undefined1 local_420 [4];
  undefined1 local_41c [4];
  undefined1 local_418 [4];
  undefined1 local_414 [4];
  undefined1 local_410 [4];
  undefined1 local_40c [4];
  undefined1 local_408 [4];
  undefined1 local_404 [1004];
  undefined4 *puStack_18;
  code *pcStack_8;
  
                    /* 0x286d0  68  _AIL_decompress_ASI@24 */
  if ((param_1 == 0) || (param_2 == 0)) {
    return 0;
  }
  local_5c8 = &local_610;
  local_5b8 = &local_618;
  local_5a8 = &local_604;
  local_598 = local_434;
  local_588 = &local_620;
  local_578 = &local_614;
  local_558 = local_418;
  local_548 = local_410;
  local_538 = local_408;
  local_528 = local_41c;
  local_518 = local_440;
  local_508 = &local_60c;
  local_4f8 = local_40c;
  local_4e8 = &local_600;
  local_4d8 = local_42c;
  local_5d0 = 0;
  local_5cc = "ASI_error";
  local_5c4 = 0;
  local_5c0 = 0;
  local_5bc = "ASI_stream_attribute";
  local_5b4 = 0;
  local_5b0 = 0;
  local_5ac = "ASI_stream_open";
  local_5a4 = 0;
  local_5a0 = 0;
  local_59c = "ASI_stream_seek";
  local_594 = 0;
  local_590 = 0;
  local_58c = "ASI_stream_close";
  local_584 = 0;
  local_580 = 0;
  local_57c = "ASI_stream_process";
  local_574 = 0;
  local_570 = 0;
  local_56c = "ASI_stream_set_preference";
  local_568 = &DAT_211591a4;
  local_564 = 0;
  local_560 = 1;
  local_55c = "Input bit rate";
  local_554 = 0;
  local_550 = 1;
  local_54c = "Input sample rate";
  local_544 = 0;
  local_540 = 1;
  local_53c = "Input sample width";
  local_534 = 0;
  local_530 = 1;
  local_52c = "Input channels";
  local_524 = 0;
  local_520 = 1;
  local_51c = "Output bit rate";
  local_514 = 0;
  local_510 = 1;
  local_50c = "Output sample rate";
  local_504 = 0;
  local_500 = 1;
  local_4fc = "Output sample width";
  local_4f4 = 0;
  local_4f0 = 1;
  local_4ec = "Output channels";
  local_4e4 = 0;
  local_4e0 = 1;
  local_4dc = "Position";
  local_4b8 = local_414;
  local_4a8 = local_424;
  local_4c8 = &local_608;
  local_498 = local_404;
  local_488 = local_43c;
  local_478 = local_438;
  local_468 = local_430;
  local_4b0 = 2;
  local_4a0 = 2;
  local_490 = 2;
  local_480 = 2;
  local_470 = 2;
  local_460 = 2;
  local_450 = 2;
  local_458 = local_428;
  local_448 = local_420;
  local_4d4 = 0;
  local_4d0 = 1;
  local_4cc = "Percent done";
  local_4c4 = 0;
  local_4c0 = 1;
  local_4bc = "Minimum input block size";
  local_4b4 = 0;
  local_4ac = "Raw source sample rate";
  local_4a4 = 0;
  local_49c = "Raw source sample width";
  local_494 = 0;
  local_48c = "Raw source channels";
  local_484 = 0;
  local_47c = "Requested bit rate";
  local_474 = 0;
  local_46c = "Requested sample rate";
  local_464 = 0;
  local_45c = "Requested sample width";
  local_454 = 0;
  local_44c = "Requested channels";
  local_444 = 0;
  if (param_3 == (undefined *)0x0) {
    DAT_211591a8 = 0;
  }
  else {
    DAT_211591a8 = RIB_find_file_provider((byte *)"ASI codec","Input file types",param_3);
    if (DAT_211591a8 != 0) {
      if ((param_6 == (undefined *)0x0) || (iVar2 = (*(code *)param_6)(0,0), iVar2 != 0)) {
        iVar2 = DAT_211591a8;
        RIB_request_interface(DAT_211591a8,(byte *)"ASI codec",1,(int)&local_5d0);
        RIB_request_interface(iVar2,(byte *)"ASI stream",0x18,(int)&local_5c0);
        pcVar7 = (code *)&DAT_21109a90;
        DAT_21157150 = param_1;
        DAT_21157154 = param_2;
        _DAT_21157158 = 0;
        DAT_21159248 = (code *)(*local_604)(0);
        if (DAT_21159248 == (code *)0x0) {
          pcVar3 = (char *)(*pcStack_61c)();
          _AIL_set_error_4(pcVar3);
          return 0;
        }
        if ((param_3 != (undefined *)0x0) &&
           (iVar2 = (*(code *)param_3)(1,&LAB_21126120), iVar2 == 0)) {
          (*unaff_EBP)(DAT_21159248);
          DAT_21159248 = (code *)0x0;
          _AIL_set_error_4("Decompression cancelled.");
          return 0;
        }
        piVar4 = FUN_21109de0();
        if (piVar4 == (int *)0x0) {
          (*unaff_EBP)(DAT_21159248);
          DAT_21159248 = (code *)0x0;
          return 0;
        }
        FUN_21109f90(this,&local_608);
        pcVar6 = DAT_21159248;
        iVar2 = (*local_620)(DAT_21159248,local_40c,0x400);
        uVar5 = local_600;
        while ((iVar2 != 0 && (local_600._2_2_ = (undefined2)((uint)uVar5 >> 0x10), param_2 == 0)))
        {
          local_600 = uVar5;
          if (unaff_retaddr != 0) {
            uVar5 = (*unaff_ESI)(DAT_21159248,local_620);
            iVar2 = (*pcStack_8)(2,uVar5);
            if (iVar2 == 0) {
              param_2 = 1;
            }
          }
          FUN_21109f90(local_418,(undefined4 *)local_418);
          iVar2 = (*unaff_EBP)(DAT_21159248,local_418,0x400);
          uVar5 = local_600;
        }
        local_610 = piVar4[0x402] + -8;
        local_614 = 0x46464952;
        local_60c = 0x45564157;
        local_608 = 0x20746d66;
        local_604 = (code *)0x10;
        local_600 = CONCAT22(local_600._2_2_,1);
        uVar1 = (*unaff_ESI)(DAT_21159248,local_618);
        local_608 = CONCAT22(uVar1,(undefined2)local_608);
        local_60c = (*pcVar7)(DAT_21159248,unaff_EBP);
        iStack_5fc = piVar4[0x402] + -0x2c;
        local_608 = ((uint)uVar1 * local_60c & 0xfffffff) << 1;
        local_604 = (code *)CONCAT22(0x10,uVar1 << 1);
        local_600 = 0x61746164;
        FUN_2110a1f0((int)piVar4);
        FUN_21109f90(&stack0xfffff9dc,(undefined4 *)&stack0xfffff9dc);
        iVar2 = FUN_21109e60(puStack_18);
        if (iVar2 == 0) {
          _AIL_set_error_4("Out of memory.");
        }
        (*pcVar6)(DAT_21159248);
        DAT_21159248 = (code *)0x0;
        if (param_6 != (undefined *)0x0) {
          (*(code *)param_6)(3,0);
        }
        if (pcStack_61c == (code *)0x0) {
          return 1;
        }
      }
      _AIL_set_error_4("Decompression cancelled.");
      return 0;
    }
  }
  _AIL_set_error_4("No codec found for requested input type.");
  return 0;
}



/* ===== 21128db0  FUN_21128db0  size=527 ===== */

void __cdecl FUN_21128db0(int param_1)

{
  uint *puVar1;
  char cVar2;
  ushort uVar3;
  bool bVar4;
  int unaff_ESI;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  
  bVar4 = false;
  do {
    puVar5 = *(uint **)(unaff_ESI + 0xe4);
    switch((char)*puVar5) {
    case '\0':
      if (*(code **)(unaff_ESI + 0xe0) != (code *)0x0) {
        (**(code **)(unaff_ESI + 0xe0))();
      }
      if (0 < *(int *)(unaff_ESI + 0xf8)) {
        _AIL_release_sample_handle_4(unaff_ESI);
      }
      *(undefined4 *)(unaff_ESI + 0xf8) = 0xffffffff;
      return;
    case '\x01':
      if (*(int *)(unaff_ESI + 0xf4) != 0) {
        _AIL_set_sample_address_12(unaff_ESI,(undefined1 *)((int)puVar5 + 6),(*puVar5 >> 8) - 2);
        _AIL_set_sample_playback_rate_8
                  (unaff_ESI,(int)(1000000 / (ulonglong)(0x100 - (byte)puVar5[1])));
        iVar7 = 0;
        uVar6 = 0;
LAB_21128f64:
        _AIL_set_sample_type_12(unaff_ESI,uVar6,iVar7);
LAB_21128f6a:
        if (param_1 != 0) {
          _AIL_start_sample_4(unaff_ESI);
        }
        bVar4 = true;
      }
      break;
    case '\x04':
      if (*(int *)(unaff_ESI + 0xf0) != -1) {
        *(uint *)(unaff_ESI + 0xf4) = (uint)(*(int *)(unaff_ESI + 0xf0) == (int)(short)puVar5[1]);
      }
      break;
    case '\x06':
      *(uint **)(unaff_ESI + 0xe8) = puVar5;
      *(uint *)(unaff_ESI + 0xec) = (uint)(ushort)puVar5[1];
      break;
    case '\a':
      iVar7 = *(int *)(unaff_ESI + 0xec);
      if ((iVar7 == 0xffff) || (*(int *)(unaff_ESI + 0xec) = iVar7 + -1, iVar7 != 0)) {
        puVar5 = *(uint **)(unaff_ESI + 0xe8);
      }
      break;
    case '\b':
      if (*(int *)(unaff_ESI + 0xf4) != 0) {
        if (*(char *)((int)puVar5 + 7) == '\0') {
          _AIL_set_sample_type_12(unaff_ESI,0,0);
          uVar3 = (ushort)puVar5[1];
          uVar6 = 256000000;
        }
        else {
          _AIL_set_sample_type_12(unaff_ESI,2,0);
          uVar3 = (ushort)puVar5[1];
          uVar6 = 128000000;
        }
        _AIL_set_sample_playback_rate_8(unaff_ESI,uVar6 / (0x10000 - uVar3));
        puVar1 = (uint *)((int)puVar5 + (*puVar5 >> 8) + 4);
        puVar5 = (uint *)((int)puVar5 + (*puVar5 >> 8) + 4);
        _AIL_set_sample_address_12(unaff_ESI,(undefined1 *)((int)puVar5 + 6),(*puVar1 >> 8) - 2);
        goto LAB_21128f6a;
      }
      break;
    case '\t':
      if (*(int *)(unaff_ESI + 0xf4) != 0) {
        _AIL_set_sample_address_12(unaff_ESI,puVar5 + 4,(*puVar5 >> 8) - 0xc);
        _AIL_set_sample_playback_rate_8(unaff_ESI,puVar5[1]);
        cVar2 = *(char *)((int)puVar5 + 9);
        if ((cVar2 == '\x01') && (*(short *)((int)puVar5 + 10) == 0)) {
          iVar7 = 0;
          uVar6 = 0;
        }
        else if ((cVar2 == '\x02') && (*(short *)((int)puVar5 + 10) == 0)) {
          iVar7 = 0;
          uVar6 = 2;
        }
        else if ((cVar2 == '\x01') && (*(short *)((int)puVar5 + 10) == 4)) {
          iVar7 = 1;
          uVar6 = 1;
        }
        else {
          if ((cVar2 != '\x02') || (*(short *)((int)puVar5 + 10) != 4)) goto LAB_21128f6a;
          iVar7 = 1;
          uVar6 = 3;
        }
        goto LAB_21128f64;
      }
    }
    *(undefined1 **)(unaff_ESI + 0xe4) = (undefined1 *)((*puVar5 >> 8) + 4 + (int)puVar5);
    if (bVar4) {
      return;
    }
  } while( true );
}



/* ===== 21128ff0  FUN_21128ff0  size=19 ===== */

void FUN_21128ff0(void)

{
  FUN_21128db0(1);
  return;
}



/* ===== 21129010  FUN_21129010  size=608 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_21129010(uint *param_1)

{
  char *this;
  uint uVar1;
  uint uVar2;
  char cVar3;
  int in_EAX;
  int iVar4;
  int iVar5;
  char cVar6;
  char *pcVar7;
  uint uVar8;
  char *pcVar9;
  
  if (in_EAX == 0) {
    DAT_21156720 = 'N';
    DAT_21156720_1._0_1_ = 'o';
    DAT_21156720_1._1_1_ = 't';
    DAT_21156720_1._2_1_ = ' ';
    DAT_21156724 = 'a';
    DAT_21156724_1._0_1_ = ' ';
    DAT_21156724_1._1_1_ = 'W';
    DAT_21156724_1._2_1_ = 'A';
    DAT_21156728 = 'V';
    DAT_21156728_1._0_1_ = ' ';
    DAT_21156728_1._1_1_ = 'f';
    DAT_21156728_1._2_1_ = 'i';
    DAT_2115672c = 'l';
    DAT_2115672c_1._0_1_ = 'e';
    DAT_2115672c_1._1_1_ = '.';
    DAT_2115672c_1._2_1_ = '\0';
    return 0;
  }
  iVar4 = *(int *)(in_EAX + 4) + in_EAX;
  iVar5 = FUN_21109d50((void *)(in_EAX + 8),0x2114417c);
  if (iVar5 != 0) {
    DAT_21156720 = 'N';
    DAT_21156720_1._0_1_ = 'o';
    DAT_21156720_1._1_1_ = 't';
    DAT_21156720_1._2_1_ = ' ';
    DAT_21156724 = 'a';
    DAT_21156724_1._0_1_ = ' ';
    DAT_21156724_1._1_1_ = 'W';
    DAT_21156724_1._2_1_ = 'A';
    DAT_21156728 = 'V';
    DAT_21156728_1._0_1_ = ' ';
    DAT_21156728_1._1_1_ = 'f';
    DAT_21156728_1._2_1_ = 'i';
    DAT_2115672c = 'l';
    DAT_2115672c_1._0_1_ = 'e';
    DAT_2115672c_1._1_1_ = '.';
    DAT_2115672c_1._2_1_ = '\0';
    return 0;
  }
  this = (char *)(in_EAX + 0xc);
  pcVar7 = this;
  do {
    iVar5 = 4;
    pcVar9 = pcVar7;
LAB_21129060:
    cVar6 = *pcVar9;
    if (('`' < cVar6) && (cVar6 < '{')) {
      cVar6 = cVar6 + -0x20;
    }
    cVar3 = pcVar9[(int)&DAT_21142904 - (int)pcVar7];
    if (('`' < cVar3) && (cVar3 < '{')) {
      cVar3 = cVar3 + -0x20;
    }
    if ((cVar3 <= cVar6) && (cVar6 <= cVar3)) {
      if (cVar6 != '\0') break;
      goto LAB_21129092;
    }
    pcVar7 = pcVar7 + (*(uint *)(pcVar7 + 4) & 1) + *(uint *)(pcVar7 + 4) + 8;
    if (-1 < (int)pcVar7 - iVar4) {
      DAT_21156720 = 'N';
      DAT_21156720_1._0_1_ = 'o';
      DAT_21156720_1._1_1_ = 't';
      DAT_21156720_1._2_1_ = ' ';
      DAT_21156724 = 'a';
      DAT_21156724_1._0_1_ = ' ';
      DAT_21156724_1._1_1_ = 'W';
      DAT_21156724_1._2_1_ = 'A';
      DAT_21156728 = 'V';
      DAT_21156728_1._0_1_ = ' ';
      DAT_21156728_1._1_1_ = 'f';
      DAT_21156728_1._2_1_ = 'i';
      DAT_2115672c = 'l';
      DAT_2115672c_1._0_1_ = 'e';
      DAT_2115672c_1._1_1_ = '.';
      DAT_2115672c_1._2_1_ = '\0';
      return 0;
    }
  } while( true );
  pcVar9 = pcVar9 + 1;
  iVar5 = iVar5 + -1;
  if (iVar5 == 0) {
LAB_21129092:
    *param_1 = (uint)*(ushort *)(pcVar7 + 8);
    param_1[3] = *(uint *)(pcVar7 + 0xc);
    param_1[4] = (uint)*(ushort *)(pcVar7 + 0x16);
    param_1[5] = (uint)*(ushort *)(pcVar7 + 10);
    param_1[7] = (uint)*(ushort *)(pcVar7 + 0x14);
    pcVar7 = this;
    goto LAB_211290c0;
  }
  goto LAB_21129060;
LAB_211290c0:
  iVar5 = 4;
  pcVar9 = pcVar7;
  while( true ) {
    cVar6 = *pcVar9;
    if (('`' < cVar6) && (cVar6 < '{')) {
      cVar6 = cVar6 + -0x20;
    }
    cVar3 = pcVar9[(int)&DAT_211428f4 - (int)pcVar7];
    if (('`' < cVar3) && (cVar3 < '{')) {
      cVar3 = cVar3 + -0x20;
    }
    if ((cVar6 < cVar3) || (cVar3 < cVar6)) break;
    if (cVar6 == '\0') goto LAB_21129102;
    pcVar9 = pcVar9 + 1;
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
LAB_21129102:
      pcVar9 = pcVar7 + 8;
      param_1[1] = (uint)pcVar9;
      uVar1 = *(uint *)(pcVar7 + 4);
      param_1[2] = uVar1;
      if ((*param_1 == 0x11) && (param_1[4] == 4)) {
        iVar5 = FUN_21109d50(this,0x21144174);
        while( true ) {
          if (iVar5 == 0) {
            uVar1 = *(uint *)(this + 8);
            param_1[8] = (uint)pcVar9;
            param_1[6] = uVar1;
            return 1;
          }
          this = this + (*(uint *)(this + 4) & 1) + *(uint *)(this + 4) + 8;
          if (-1 < (int)this - iVar4) break;
          iVar5 = FUN_21109d50(this,0x21144174);
        }
        uVar8 = 4 << ((byte)((int)param_1[5] / 2) & 0x1f);
        uVar2 = param_1[7];
        param_1[8] = (uint)pcVar9;
        param_1[6] = (((uVar2 - uVar8) * 8) / uVar8 + 1) * (((uVar2 - 1) + uVar1) / uVar2);
        return 1;
      }
      if (param_1[4] != 0) {
        param_1[8] = (uint)pcVar9;
        param_1[6] = (uVar1 * 8) / param_1[4];
        return 1;
      }
      param_1[6] = 0;
      param_1[8] = (uint)pcVar9;
      return 1;
    }
  }
  pcVar7 = pcVar7 + (*(uint *)(pcVar7 + 4) & 1) + *(uint *)(pcVar7 + 4) + 8;
  if (-1 < (int)pcVar7 - iVar4) {
    DAT_21156720 = 'N';
    DAT_21156720_1._0_1_ = 'o';
    DAT_21156720_1._1_1_ = 't';
    DAT_21156720_1._2_1_ = ' ';
    DAT_21156728 = 'V';
    DAT_21156728_1._0_1_ = ' ';
    DAT_21156728_1._1_1_ = 'f';
    DAT_21156728_1._2_1_ = 'i';
    DAT_21156724 = 'a';
    DAT_21156724_1._0_1_ = ' ';
    DAT_21156724_1._1_1_ = 'W';
    DAT_21156724_1._2_1_ = 'A';
    DAT_2115672c = 'l';
    DAT_2115672c_1._0_1_ = 'e';
    DAT_2115672c_1._1_1_ = '.';
    DAT_2115672c_1._2_1_ = '\0';
    return 0;
  }
  goto LAB_211290c0;
}



/* ===== 21129280  FUN_21129280  size=93 ===== */

void FUN_21129280(void)

{
  int iVar1;
  uint uVar2;
  int unaff_ESI;
  int unaff_EDI;
  
  uVar2 = 0;
  iVar1 = 0;
  if (*(int *)(unaff_ESI + 0x14) == 2) {
    uVar2 = 2;
  }
  if (*(int *)(unaff_ESI + 0x10) == 4) {
    uVar2 = uVar2 | 4;
  }
  else if (*(int *)(unaff_ESI + 0x10) != 0x10) goto LAB_211292ac;
  uVar2 = uVar2 | 1;
  iVar1 = 1;
LAB_211292ac:
  _AIL_set_sample_type_12(unaff_EDI,uVar2,iVar1);
  _AIL_set_sample_playback_rate_8(unaff_EDI,*(int *)(unaff_ESI + 0xc));
  if ((uVar2 & 4) != 0) {
    _AIL_set_sample_adpcm_block_size_8(unaff_EDI,*(undefined4 *)(unaff_ESI + 0x1c));
  }
  _AIL_set_sample_address_12
            (unaff_EDI,*(undefined4 *)(unaff_ESI + 4),*(undefined4 *)(unaff_ESI + 8));
  return;
}



/* ===== 211292e0  FUN_211292e0  size=48 ===== */

void FUN_211292e0(int param_1)

{
  if (*(code **)(param_1 + 0xe0) != (code *)0x0) {
    (**(code **)(param_1 + 0xe0))(param_1);
  }
  if (0 < *(int *)(param_1 + 0xf8)) {
    _AIL_release_sample_handle_4(param_1);
  }
  *(undefined4 *)(param_1 + 0xf8) = 0xffffffff;
  return;
}



/* ===== 21129310  FUN_21129310  size=543 ===== */

void * FUN_21129310(undefined4 param_1,char *param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  void *pvVar3;
  int iVar4;
  undefined4 local_2c;
  code *local_28;
  uint local_24;
  char *local_20;
  int local_1c;
  int local_14;
  
  if (param_2 == (char *)0x0) {
    return (void *)0x0;
  }
  iVar1 = FUN_21109d50(param_2,0x21143e28);
  pcVar2 = param_2;
  if (iVar1 == 0) {
    iVar4 = 0;
  }
  else {
    iVar1 = _AIL_WAV_info_8(param_2,&local_24);
    if (iVar1 == 0) {
      _AIL_set_error_4("Unknown file type.");
      return (void *)0x0;
    }
    if ((local_24 != 1) && ((local_24 != 0x11 || (local_14 != 4)))) {
      iVar1 = _RIB_find_file_dec_provider_20
                        ((byte *)"ASI codec","Input wave tag",local_24,"Output file types",".raw");
      if (iVar1 != 0) {
        iVar4 = 2;
        local_28 = (code *)0x0;
        local_2c = 0;
        RIB_request_interface_entry(iVar1,"ASI codec",0,"PROVIDER_query_attribute",&local_28);
        iVar1 = RIB_request_interface_entry(iVar1,"ASI codec",1,"Input file types",&local_2c);
        if (iVar1 == 0) {
          pcVar2 = (char *)(*local_28)(local_2c);
          if (pcVar2 != (char *)0x0) {
            for (; ((*pcVar2 != '\0' || (pcVar2[1] != '\0')) &&
                   ((*pcVar2 != '*' || (pcVar2[1] != '.')))); pcVar2 = pcVar2 + 1) {
            }
          }
          goto LAB_21129426;
        }
      }
      _AIL_set_error_4("Unsupported wave file format.");
      return (void *)0x0;
    }
    iVar4 = 1;
  }
LAB_21129426:
  pvVar3 = (void *)_AIL_allocate_sample_handle_4(param_1);
  if (pvVar3 != (void *)0x0) {
    _AIL_init_sample_4(pvVar3);
    *(undefined4 *)((int)pvVar3 + 0xe0) = 0;
    if (iVar4 == 0) {
      *(char **)((int)pvVar3 + 0xe4) = param_2 + *(ushort *)(param_2 + 0x14);
      *(int *)((int)pvVar3 + 0xf0) = param_3;
      *(undefined4 *)((int)pvVar3 + 0xf8) = 1;
      *(uint *)((int)pvVar3 + 0xf4) = (uint)(param_3 == -1);
      _AIL_register_EOS_callback_8((int)pvVar3,FUN_21128ff0);
      FUN_21128db0(0);
    }
    else if (iVar4 == 1) {
      *(undefined4 *)((int)pvVar3 + 0xf8) = 1;
      _AIL_register_EOS_callback_8((int)pvVar3,FUN_211292e0);
      FUN_21129280();
    }
    else if (iVar4 == 2) {
      *(undefined4 *)((int)pvVar3 + 0xf8) = 1;
      _AIL_register_EOS_callback_8((int)pvVar3,FUN_211292e0);
      _AIL_set_named_sample_file_20(pvVar3,pcVar2,local_20,local_1c,param_3);
    }
    if (*(int *)((int)pvVar3 + 0xf8) != -1) {
      return pvVar3;
    }
    _AIL_set_error_4("Invalid or missing data block.");
  }
  return (void *)0x0;
}



/* ===== 21129530  FUN_21129530  size=464 ===== */

undefined4 __thiscall FUN_21129530(void *this,int param_1)

{
  bool bVar1;
  int iVar2;
  void *in_EAX;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  code *local_28;
  char *local_24;
  int iStack_20;
  int local_14;
  
  iVar2 = param_1;
  if ((this == (void *)0x0) || (in_EAX == (void *)0x0)) {
    return 0;
  }
  iVar3 = FUN_21109d50(in_EAX,0x21143e28);
  bVar1 = false;
  if (iVar3 != 0) {
    iVar3 = _AIL_WAV_info_8(in_EAX,(uint *)&local_24);
    if (iVar3 == 0) {
      _AIL_set_error_4("Unknown file type.");
      return 0;
    }
    if ((local_24 != (char *)0x1) && ((local_24 != (char *)0x11 || (local_14 != 4)))) {
      iVar3 = _RIB_find_file_dec_provider_20
                        ((byte *)"ASI codec","Input wave tag",(int)local_24,"Output file types",
                         ".raw");
      if (iVar3 != 0) {
        local_28 = (code *)0x0;
        param_1 = 0;
        RIB_request_interface_entry(iVar3,"ASI codec",0,"PROVIDER_query_attribute",&local_28);
        iVar3 = RIB_request_interface_entry(iVar3,"ASI codec",1,"Input file types",&param_1);
        if (iVar3 == 0) {
          pcVar4 = (char *)(*local_28)(param_1);
          if (pcVar4 != (char *)0x0) {
            for (; ((*pcVar4 != '\0' || (pcVar4[1] != '\0')) &&
                   ((*pcVar4 != '*' || (pcVar4[1] != '.')))); pcVar4 = pcVar4 + 1) {
            }
          }
          uVar5 = _AIL_set_named_sample_file_20(this,pcVar4,local_24,iStack_20,iVar2);
          return uVar5;
        }
      }
      _AIL_set_error_4("Unsupported wave file format.");
      return 0;
    }
    bVar1 = true;
  }
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x100) = 0x100;
  *(undefined4 *)((int)this + 0x108) = 0;
  *(undefined4 *)((int)this + 0x104) = 0;
  if (bVar1) {
    if (bVar1) {
      *(undefined4 *)((int)this + 0xf8) = 0;
      FUN_21129280();
    }
  }
  else {
    *(uint *)((int)this + 0xe4) = (uint)*(ushort *)((int)in_EAX + 0x14) + (int)in_EAX;
    *(int *)((int)this + 0xf0) = iVar2;
    *(undefined4 *)((int)this + 0xf8) = 0;
    *(uint *)((int)this + 0xf4) = (uint)(iVar2 == -1);
    FUN_21128db0(0);
  }
  if (*(int *)((int)this + 0xf8) == -1) {
    _AIL_set_error_4("Invalid or missing data block.");
    return 0;
  }
  return 1;
}



/* ===== 21129700  FUN_21129700  size=369 ===== */

undefined4 FUN_21129700(void *param_1,char *param_2,char *param_3,int param_4,int param_5)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  
  if ((((((*param_3 == 'I') && (param_3[1] == 'D')) && (param_3[2] == '3')) &&
       (((byte)param_3[3] < 0xff && ((byte)param_3[4] < 0xff)))) &&
      (((byte)param_3[6] < 0x80 && (((byte)param_3[7] < 0x80 && ((byte)param_3[8] < 0x80)))))) &&
     ((byte)param_3[9] < 0x80)) {
    uVar2 = (((uint)(byte)param_3[6] << 7 | (uint)(byte)param_3[7]) << 7 | (uint)(byte)param_3[8])
            << 7 | (byte)param_3[9] + 10;
    param_4 = param_4 - uVar2;
    param_3 = param_3 + uVar2;
    param_2 = ".mp3";
  }
  else if (param_2 == (char *)0x0) goto LAB_2112985b;
  pcVar3 = param_2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (pcVar3 != param_2 + 1) {
    iVar4 = RIB_find_file_provider((byte *)"ASI codec","Input file types",param_2);
    if (iVar4 != 0) {
      *(undefined4 *)((int)param_1 + 0x38) = 0;
      *(undefined4 *)((int)param_1 + 0x3c) = 0;
      *(undefined4 *)((int)param_1 + 0x34) = 0;
      _AIL_set_sample_address_12((int)param_1,param_3,param_4);
      _AIL_set_sample_processor_12((int)param_1,0,iVar4);
      return 1;
    }
    pcVar3 = param_2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    pcVar5 = param_2;
    if (3 < (uint)((int)pcVar3 - (int)(param_2 + 1))) {
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      iVar4 = FUN_21109da0(0x2114b97c);
      if (iVar4 != 0) {
        do {
          cVar1 = *param_2;
          param_2 = param_2 + 1;
        } while (cVar1 != '\0');
        iVar4 = FUN_21109da0(0x2114b974);
        if (iVar4 != 0) {
          return 0;
        }
      }
      uVar6 = _AIL_set_sample_file_12(param_1,param_3,param_5);
      return uVar6;
    }
    return 0;
  }
LAB_2112985b:
  uVar6 = _AIL_set_sample_file_12(param_1,param_3,param_5);
  return uVar6;
}



/* ===== 21129880  FUN_21129880  size=1540 ===== */

int FUN_21129880(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int in_EAX;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int unaff_EBP;
  int iVar10;
  int unaff_ESI;
  uint uVar11;
  undefined4 uStack_180;
  char *pcStack_17c;
  int *piStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  char *pcStack_16c;
  int *piStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  char *pcStack_15c;
  int *piStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  char *pcStack_14c;
  int *piStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  char *pcStack_13c;
  int *piStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  char *pcStack_12c;
  int *piStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  char *pcStack_11c;
  int *piStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  char *pcStack_10c;
  int *piStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  char *pcStack_fc;
  int *piStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  char *pcStack_ec;
  int *piStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  char *pcStack_dc;
  int *piStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  char *pcStack_cc;
  int *piStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  char *pcStack_bc;
  int *piStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  char *pcStack_ac;
  int *piStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  char *pcStack_9c;
  int *piStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  char *pcStack_8c;
  int *piStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  char *pcStack_7c;
  int *piStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  char *pcStack_6c;
  int *piStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  char *pcStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  char *pcStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  char *pcStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  char *pcStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  char *pcStack_1c;
  int *piStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  char *pcStack_c;
  int *piStack_8;
  undefined4 uStack_4;
  
  iVar10 = in_EAX;
  if (in_EAX == 4) {
    iVar10 = 0;
  }
  do {
    piVar3 = (int *)(iVar10 * 0x68 + 0x170 + param_1);
    if (*piVar3 != 0) {
      if (iVar10 == 0) {
        if (DAT_21156710 != 0) {
          ReleaseMutex(DAT_21159230);
        }
        (*(code *)piVar3[5])();
        if (DAT_21156710 != 0) {
          while (DAT_21159230 == (HANDLE)0x0) {
            DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
          }
          WaitForSingleObject(DAT_21159230,0xffffffff);
        }
      }
      else if (iVar10 == 1) {
        if (DAT_21156710 != 0) {
          ReleaseMutex(DAT_21159230);
        }
        (**(code **)(piVar3[2] + 0x28))();
        if (DAT_21156710 != 0) {
          while (DAT_21159230 == (HANDLE)0x0) {
            DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
          }
          WaitForSingleObject(DAT_21159230,0xffffffff);
        }
        piVar3[3] = 0;
      }
      *piVar3 = 0;
    }
  } while ((in_EAX == 4) && (iVar10 = iVar10 + 1, iVar10 < 3));
  iVar9 = piVar3[1];
  piVar3[1] = param_2;
  if (param_2 != 0) {
    if (iVar10 == 0) {
      piStack_138 = piVar3 + 5;
      piStack_108 = piVar3 + 8;
      piStack_f8 = piVar3 + 9;
      piStack_e8 = piVar3 + 10;
      piStack_d8 = piVar3 + 0xb;
      piStack_c8 = piVar3 + 0xc;
      piStack_b8 = piVar3 + 0xd;
      piStack_a8 = piVar3 + 0xe;
      piStack_148 = piVar3 + 4;
      piStack_98 = piVar3 + 0xf;
      piStack_128 = piVar3 + 3;
      piStack_88 = piVar3 + 0x10;
      piVar1 = piVar3 + 6;
      piVar2 = piVar3 + 7;
      piStack_78 = piVar3 + 0x11;
      uStack_170 = 0;
      pcStack_16c = "ASI_stream_attribute";
      uStack_164 = 0;
      uStack_160 = 0;
      pcStack_15c = "ASI_stream_open";
      uStack_154 = 0;
      uStack_150 = 0;
      pcStack_14c = "ASI_stream_seek";
      uStack_144 = 0;
      uStack_140 = 0;
      pcStack_13c = "ASI_stream_close";
      uStack_134 = 0;
      uStack_130 = 0;
      pcStack_12c = "ASI_stream_process";
      uStack_124 = 0;
      uStack_120 = 0;
      pcStack_11c = "ASI_stream_set_preference";
      uStack_114 = 0;
      uStack_110 = 1;
      pcStack_10c = "Input bit rate";
      uStack_104 = 0;
      uStack_100 = 1;
      pcStack_fc = "Input sample rate";
      uStack_f4 = 0;
      uStack_f0 = 1;
      pcStack_ec = "Input sample width";
      uStack_e4 = 0;
      uStack_e0 = 1;
      pcStack_dc = "Input channels";
      uStack_d4 = 0;
      uStack_d0 = 1;
      pcStack_cc = "Output bit rate";
      uStack_c4 = 0;
      uStack_c0 = 1;
      pcStack_bc = "Output sample rate";
      uStack_b4 = 0;
      uStack_b0 = 1;
      pcStack_ac = "Output sample width";
      uStack_a4 = 0;
      uStack_a0 = 1;
      pcStack_9c = "Output channels";
      uStack_94 = 0;
      uStack_90 = 1;
      pcStack_8c = "Position";
      uStack_84 = 0;
      uStack_80 = 1;
      pcStack_7c = "Percent done";
      uStack_74 = 0;
      uStack_70 = 1;
      piStack_68 = piVar3 + 0x12;
      uStack_60 = 2;
      piStack_58 = piVar3 + 0x13;
      uStack_50 = 2;
      uStack_40 = 2;
      uStack_30 = 2;
      uStack_20 = 2;
      uStack_10 = 2;
      piStack_8 = piVar3 + 0x18;
      piStack_48 = piVar3 + 0x14;
      piStack_38 = piVar3 + 0x15;
      piStack_28 = piVar3 + 0x16;
      piStack_18 = piVar3 + 0x17;
      pcStack_6c = "Minimum input block size";
      uStack_64 = 0;
      pcStack_5c = "Raw source sample rate";
      uStack_54 = 0;
      pcStack_4c = "Raw source sample width";
      uStack_44 = 0;
      pcStack_3c = "Raw source channels";
      uStack_34 = 0;
      pcStack_2c = "Requested sample rate";
      uStack_24 = 0;
      pcStack_1c = "Requested sample width";
      uStack_14 = 0;
      pcStack_c = "Requested channels";
      uStack_4 = 0;
      piStack_168 = piVar1;
      piStack_158 = piVar3 + 2;
      piStack_118 = piVar2;
      RIB_request_interface(param_2,(byte *)"ASI stream",0x17,(int)&uStack_170);
      if (DAT_21156710 != 0) {
        ReleaseMutex(DAT_21159230);
      }
      iVar10 = (*(code *)piVar3[2])();
      piVar3[0x19] = iVar10;
      if (DAT_21156710 != 0) {
        while (DAT_21159230 == (HANDLE)0x0) {
          DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
        }
        WaitForSingleObject(DAT_21159230,0xffffffff);
      }
      piVar5 = piStack_8;
      if (piVar3[0x19] == 0) {
        *(undefined4 *)(unaff_ESI + 4) = 0;
        return unaff_EBP;
      }
      (*(code *)*piVar2)(piVar3[0x19],piVar3[0x16],piStack_8[1] + 0xc);
      (*(code *)*piVar2)(piVar3[0x19],piVar3[0x18],&stack0xfffffe64);
      iVar10 = piVar3[0x17];
      (*(code *)*piVar2)(piVar3[0x19],iVar10,&stack0xfffffe50);
      iVar9 = piVar3[0xf];
      puVar4 = (undefined4 *)piVar3[0x19];
      iVar6 = (*(code *)*piVar1)();
      (*(code *)*piVar1)(piVar3[0x19],piVar3[0xd]);
      iVar7 = (*(code *)*piVar1)(piVar3[0x19],piVar3[0xe]);
      _AIL_set_sample_playback_rate_8((int)piVar5,iVar10);
      if (iVar6 == 2) {
        uVar8 = (iVar7 == 0x10) + 2;
        uVar11 = (uint)(iVar7 == 0x10);
      }
      else {
        uVar8 = (uint)(iVar7 == 0x10);
        uVar11 = uVar8;
      }
      _AIL_set_sample_type_12((int)piVar5,uVar8,uVar11);
      *puVar4 = 1;
    }
    else {
      if (iVar10 == 1) {
        _AIL_open_filter_8(param_2,*(int *)(param_1 + 4));
        iVar10 = FUN_21104550(*(int *)(param_1 + 4),param_2);
        piVar3[2] = iVar10;
        piVar3[3] = 0;
        if ((iVar10 != 0) && (*(code **)(iVar10 + 0x24) != (code *)0x0)) {
          iVar10 = (**(code **)(iVar10 + 0x24))();
          piVar3[3] = iVar10;
          if (iVar10 != 0) goto LAB_211299d2;
        }
        return 0;
      }
      if (iVar10 == 2) {
        piStack_178 = piVar3 + 3;
        uStack_180 = 0;
        pcStack_17c = "MIXER_merge";
        uStack_174 = 0;
        RIB_request_interface(param_2,(byte *)"MSS mixer services",1,(int)&uStack_180);
LAB_211299d2:
        *piVar3 = 1;
        return iVar9;
      }
    }
  }
  return iVar9;
}



/* ===== 21129e90  FUN_21129e90  size=185 ===== */

int __fastcall FUN_21129e90(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int unaff_EDI;
  undefined4 local_10;
  char *local_c;
  int *local_8;
  undefined4 local_4;
  
  if (param_2 == 5) {
    iVar3 = 0;
  }
  else {
    iVar3 = param_2;
    if (param_2 == 1) {
      iVar3 = *(int *)(param_1 + 0x18c);
      *(int *)(param_1 + 0x18c) = unaff_EDI;
      return iVar3;
    }
  }
  piVar2 = (int *)(iVar3 * 0x68 + 0x120 + param_1);
  do {
    piVar4 = piVar2;
    if (*piVar4 != 0) {
      *piVar4 = 0;
    }
    if (param_2 != 5) break;
    iVar3 = iVar3 + 1;
    piVar2 = piVar4 + 0x1a;
  } while (iVar3 < 4);
  if (unaff_EDI == 0) {
    return 0;
  }
  iVar1 = piVar4[1];
  piVar4[1] = unaff_EDI;
  if (iVar3 == 0) {
    local_8 = piVar4 + 2;
    local_c = "MIXER_flush";
  }
  else {
    if (iVar3 != 3) {
      return iVar1;
    }
    local_8 = piVar4 + 4;
    local_c = "MIXER_copy";
  }
  local_4 = 0;
  local_10 = 0;
  RIB_request_interface(unaff_EDI,(byte *)"MSS mixer services",1,(int)&local_10);
  *piVar4 = 1;
  return iVar1;
}



/* ===== 21129f50  FUN_21129f50  size=125 ===== */

uint FUN_21129f50(void)

{
  DWORD DVar1;
  uint uVar2;
  int unaff_ESI;
  int iVar3;
  
  if (unaff_ESI == 0) {
    return 0;
  }
  DVar1 = _AIL_ms_count_0();
  uVar2 = DVar1 - *(int *)(unaff_ESI + 0x118);
  if (uVar2 < 0x96) {
    return *(uint *)(unaff_ESI + 0x11c);
  }
  *(DWORD *)(unaff_ESI + 0x118) = DVar1;
  iVar3 = *(int *)(unaff_ESI + 0x114) + *(uint *)(unaff_ESI + 0x110) / 1000;
  *(int *)(unaff_ESI + 0x114) = iVar3;
  *(uint *)(unaff_ESI + 0x110) = *(uint *)(unaff_ESI + 0x110) % 1000;
  if (uVar2 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (uint)(iVar3 * 100) / uVar2;
  }
  *(undefined4 *)(unaff_ESI + 0x114) = 0;
  *(uint *)(unaff_ESI + 0x11c) = uVar2;
  if (100 < (int)uVar2) {
    uVar2 = 100;
  }
  return uVar2;
}



/* ===== 21129fd0  FUN_21129fd0  size=196 ===== */

int __thiscall FUN_21129fd0(void *this,int param_1,byte param_2)

{
  double dVar1;
  double dVar2;
  int in_EAX;
  int *piVar3;
  int iVar4;
  int local_8;
  
  if ((in_EAX != 0) && (this != (void *)0x0)) {
    iVar4 = 0;
    if (0 < (int)this) {
      dVar1 = (double)param_1;
      if (param_1 < 0) {
        dVar1 = dVar1 + 4294967296.0;
      }
      piVar3 = (int *)(in_EAX + 0x10);
      do {
        param_1 = piVar3[-2];
        if (piVar3[-4] == 0x11) {
          param_1 = param_1 << 1;
        }
        else if (*piVar3 != 8) {
          param_1 = param_1 >> 1;
        }
        if (piVar3[1] == 2) {
          param_1 = param_1 >> 1;
        }
        dVar2 = (double)piVar3[-1];
        if (piVar3[-1] < 0) {
          dVar2 = dVar2 + 4294967296.0;
        }
        local_8 = (int)(longlong)ROUND(((double)param_1 * dVar1) / dVar2);
        if (iVar4 < local_8) {
          iVar4 = local_8;
        }
        piVar3 = piVar3 + 0x1e;
        this = (void *)((int)this + -1);
      } while (this != (void *)0x0);
    }
    return (((param_2 & 2) != 0) + 1) * (((param_2 & 1) != 0) + 1) * iVar4 + 0x100;
  }
  return 0;
}



/* ===== 2112a0a0  _AIL_request_EOB_ASI_reset@8  size=23 ===== */

void _AIL_request_EOB_ASI_reset_8(int param_1,int param_2)

{
                    /* 0x2a0a0  190  _AIL_request_EOB_ASI_reset@8 */
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x2c + param_2 * 4) = 1;
  }
  return;
}



/* ===== 2112a0c0  FUN_2112a0c0  size=1510 ===== */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_2112a0c0(int param_1,int param_2,int param_3,uint param_4,int param_5,int param_6)

{
  int *piVar1;
  double dVar2;
  double dVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int local_248c;
  int local_2488;
  int iStack_2484;
  longlong local_2480;
  int local_2478;
  uint local_2474;
  int iStack_2470;
  undefined1 *puStack_246c;
  int local_2468;
  int local_2464;
  int local_2460;
  int iStack_245c;
  int local_2458;
  int local_2454;
  int iStack_2450;
  int local_244c;
  code *local_2448;
  code *local_2444;
  int local_2440;
  code *local_243c;
  undefined4 local_2438;
  char *local_2434;
  code **local_2430;
  undefined4 local_242c;
  undefined4 local_2428;
  char *local_2424;
  code **local_2420;
  undefined4 local_241c;
  undefined4 local_2418;
  char *local_2414;
  code **local_2410;
  undefined4 local_240c;
  uint auStack_2408 [256];
  undefined1 local_2008 [8188];
  undefined4 uStack_c;
  
  uStack_c = 0x2112a0d0;
  local_2478 = 0;
  if (((param_6 == 0) || (param_1 == 0)) || (param_5 == 0)) {
    return 0;
  }
  local_244c = 0;
  local_2488 = 0;
  local_2464 = ((param_4 & 2) != 0) + 1;
  _RIB_enumerate_providers_12((byte *)"MSS mixer services",(uint *)0x0,&local_2474);
  local_2430 = &local_243c;
  local_2420 = &local_2444;
  local_2410 = &local_2448;
  local_2438 = 0;
  local_2434 = "MIXER_merge";
  local_242c = 0;
  local_2428 = 0;
  local_2424 = "MIXER_flush";
  local_241c = 0;
  local_2418 = 0;
  local_2414 = "MIXER_copy";
  local_240c = 0;
  RIB_request_interface(local_2474,(byte *)"MSS mixer services",3,(int)&local_2438);
  iVar5 = 0;
  if (0 < param_5) {
    piVar6 = (int *)(param_6 + 0x14);
    do {
      uVar4 = (uint)((param_4 & 2) != 0);
      if (*piVar6 == 2) {
        uVar4 = uVar4 | 8;
      }
      if (piVar6[-1] != 8) {
        uVar4 = uVar4 | 2;
      }
      if (((uVar4 & 8) != 0) && ((uVar4 & 1) == 0)) {
        uVar4 = uVar4 | 0x10;
      }
      if (piVar6[-2] != param_3) {
        uVar4 = uVar4 | 0x20;
      }
      if ((DAT_211566dc != 0) && (piVar6[-2] != param_3)) {
        uVar4 = uVar4 | 4;
      }
      auStack_2408[iVar5] = uVar4;
      iVar5 = iVar5 + 1;
      piVar6 = piVar6 + 0x1e;
    } while (iVar5 < param_5);
  }
  local_2474 = (((param_4 & 1) != 0) + 1) * local_2464;
  do {
    iVar5 = 0;
    if (0 < param_5) {
      dVar2 = (double)param_3;
      if (param_3 < 0) {
        dVar2 = dVar2 + 4294967296.0;
      }
      piVar6 = (int *)(param_6 + 0x10);
      iVar7 = param_5;
      do {
        local_248c = piVar6[-2];
        if (piVar6[-4] == 0x11) {
          local_248c = local_248c << 1;
        }
        else if (*piVar6 != 8) {
          local_248c = local_248c >> 1;
        }
        if (piVar6[1] == 2) {
          local_248c = local_248c >> 1;
        }
        dVar3 = (double)piVar6[-1];
        if (piVar6[-1] < 0) {
          dVar3 = dVar3 + 4294967296.0;
        }
        local_2480 = (longlong)ROUND(((double)local_248c * dVar2) / dVar3);
        if (iVar5 < (int)local_2480) {
          iVar5 = (int)local_2480;
        }
        piVar6 = piVar6 + 0x1e;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    local_2458 = param_2 / (int)local_2474;
    if (iVar5 < param_2 / (int)local_2474) {
      local_2458 = iVar5;
    }
    if (local_2458 == 0) {
      return local_2478;
    }
    if (0 < param_5) {
      piVar6 = (int *)(param_6 + 0x1c);
      iVar5 = param_5;
      do {
        if ((piVar6[2] != *piVar6) || (piVar6[1] == piVar6[-6])) {
          piVar6[2] = *piVar6;
          piVar6[4] = 0;
          piVar6[3] = 0;
          piVar6[0x14] = 0;
          piVar6[0x15] = 0;
          piVar6[0x16] = 0;
        }
        piVar6 = piVar6 + 0x1e;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    local_2440 = (int)(0x800 / (longlong)local_2464);
    iVar5 = param_1;
    do {
      local_2468 = local_2440;
      if (local_2458 < local_2440) {
        local_2468 = local_2458;
      }
      local_2454 = local_2468 * local_2464 * 4;
      local_2460 = iVar5;
      (*local_2444)(local_2008,local_2454,DAT_211566cc);
      iStack_2470 = 0;
      local_248c = 0;
      if (param_5 < 1) break;
      piVar6 = (int *)(param_6 + 0x24);
      do {
        iVar5 = piVar6[-7];
        if (iVar5 != 0) {
          piVar1 = piVar6 + -8;
          if (piVar6[-9] == 0x11) {
            dVar2 = (double)piVar6[-6];
            iStack_245c = *piVar1;
            if (piVar6[-6] < 0) {
              dVar2 = dVar2 + 4294967296.0;
            }
            dVar3 = (double)param_3;
            if (param_3 < 0) {
              dVar3 = dVar3 + 4294967296.0;
            }
            local_2480 = (longlong)ROUND(((double)local_2468 * dVar2) / dVar3 + 0.5);
            iVar5 = (int)local_2480 * piVar6[-4] * 2;
            if (iVar5 - local_244c != 0 && local_244c <= iVar5) {
              if (local_2488 != 0) {
                DAT_2115922c = DAT_2115922c + 1;
                if ((DAT_21159224 != 0) &&
                   ((((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0)) &&
                    (iVar7 = FUN_21112290(), iVar7 != 0)))) {
                  _fprintf(DAT_2115c0fc,"AIL_mem_free_lock(0x%lX)\r\n",local_2488);
                }
                (*(code *)PTR_FUN_21155bb4)(local_2488);
                DAT_2115922c = DAT_2115922c + -1;
              }
              local_244c = iVar5;
              local_2488 = _AIL_mem_alloc_lock_4(iVar5);
              if (local_2488 == 0) {
                return 0;
              }
            }
            iStack_2450 = local_2488;
            if (piVar6[-4] == 2) {
              FUN_2114041e(&iStack_2450,piVar1,iVar5,piVar6[-7],piVar6);
            }
            else {
              FUN_21140310(&iStack_2450,piVar1,iVar5,piVar6[-7],piVar6);
            }
            iStack_2484 = local_2488;
            if ((uint)(*piVar1 - iStack_245c) < (uint)piVar6[-7]) {
              piVar6[-7] = piVar6[-7] - (*piVar1 - iStack_245c);
              piVar6[0x12] = 0;
            }
            else {
              piVar6[-7] = 0;
              piVar6[0x12] = 0;
            }
          }
          else {
            iStack_2484 = *piVar1;
          }
          puStack_246c = local_2008;
          iStack_245c = iStack_2484;
          if (DAT_21156710 != 0) {
            while (DAT_21159230 == (HANDLE)0x0) {
              DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
            }
            WaitForSingleObject(DAT_21159230,0xffffffff);
          }
          dVar2 = (double)piVar6[-6];
          if (piVar6[-6] < 0) {
            dVar2 = dVar2 + 4294967296.0;
          }
          dVar3 = (double)param_3;
          if (param_3 < 0) {
            dVar3 = dVar3 + 4294967296.0;
          }
          local_2480 = (longlong)ROUND((dVar2 * 65536.0) / dVar3);
          (*local_243c)(&iStack_2484,piVar6 + 0x12,iStack_2484 + iVar5,&puStack_246c,
                        puStack_246c + local_2454,piVar6 + 0x13,piVar6 + 0x14,(int)local_2480,0x800,
                        0x800,auStack_2408[local_248c],DAT_211566cc);
          if (DAT_21156710 != 0) {
            ReleaseMutex(DAT_21159230);
          }
          uVar4 = iStack_2484 - iStack_245c;
          if (piVar6[-9] != 0x11) {
            *piVar1 = *piVar1 + uVar4;
            if (uVar4 < (uint)piVar6[-7]) {
              iVar5 = piVar6[-7] - uVar4;
            }
            else {
              iVar5 = 0;
            }
            piVar6[-7] = iVar5;
          }
          if (iStack_2470 < (int)puStack_246c - (int)local_2008) {
            iStack_2470 = (int)puStack_246c - (int)local_2008;
          }
        }
        iVar5 = local_2460;
        local_248c = local_248c + 1;
        piVar6 = piVar6 + 0x1e;
      } while (local_248c < param_5);
      if (iStack_2470 == 0) break;
      (*local_2448)(local_2008,iStack_2470,local_2460,param_4,DAT_211566cc);
      iVar5 = iVar5 + local_2468 * local_2474;
      local_2458 = local_2458 - local_2468;
      local_2460 = iVar5;
    } while (local_2458 != 0);
    local_2478 = local_2478 + (iVar5 - param_1);
    param_2 = param_2 - (iVar5 - param_1);
    param_1 = iVar5;
    if (param_2 == 0) {
      if (local_2488 != 0) {
        DAT_2115922c = DAT_2115922c + 1;
        if ((((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) &&
            (DAT_211591b0 == 0)) && (iVar5 = FUN_21112290(), iVar5 != 0)) {
          _fprintf(DAT_2115c0fc,"AIL_mem_free_lock(0x%lX)\r\n",local_2488);
        }
        (*(code *)PTR_FUN_21155bb4)(local_2488);
        DAT_2115922c = DAT_2115922c + -1;
      }
      return local_2478;
    }
  } while( true );
}



/* ===== 2112a6b0  _AIL_set_redist_directory@4  size=104 ===== */

undefined1 * _AIL_set_redist_directory_4(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  
                    /* 0x2a6b0  261  _AIL_set_redist_directory@4 */
  if (param_1 == (char *)0x0) {
    DAT_21159250 = 0;
    return &DAT_21159250;
  }
  iVar4 = (int)&DAT_21159250 - (int)param_1;
  do {
    cVar1 = *param_1;
    param_1[iVar4] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  pcVar2 = &DAT_21159250;
  do {
    pcVar3 = pcVar2;
    pcVar2 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  if ((((pcVar3 != &DAT_21159250) && (cVar1 = pcVar3[-1], cVar1 != '/')) && (cVar1 != '\\')) &&
     (cVar1 != ':')) {
    *pcVar3 = '/';
    pcVar3[1] = '\0';
  }
  return &DAT_21159250;
}



/* ===== 2112a720  FUN_2112a720  size=103 ===== */

int FUN_2112a720(void)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (in_EAX != 0) {
    LOCK();
    DAT_211591c0 = DAT_211591c0 + 1;
    UNLOCK();
    iVar2 = *(int *)(in_EAX + 0x38);
    iVar1 = 0;
    if (0 < iVar2) {
      piVar3 = (int *)(*(int *)(in_EAX + 0x34) + 8);
      do {
        if (*piVar3 == 1) break;
        iVar1 = iVar1 + 1;
        piVar3 = piVar3 + 0xaa;
      } while (iVar1 < iVar2);
    }
    if (iVar1 != iVar2) {
      iVar2 = iVar1 * 0x2a8 + *(int *)(in_EAX + 0x34);
      _AIL_init_sample_4(iVar2);
      LOCK();
      DAT_211591c0 = DAT_211591c0 + -1;
      UNLOCK();
      return iVar2;
    }
    _AIL_set_error_4("Out of sample handles.");
    LOCK();
    DAT_211591c0 = DAT_211591c0 + -1;
    UNLOCK();
  }
  return 0;
}



/* ===== 2112a790  FUN_2112a790  size=269 ===== */

void FUN_2112a790(void)

{
  int in_EAX;
  
  if (in_EAX != 0) {
    *(undefined4 *)(in_EAX + 8) = 1;
    _AIL_set_sample_processor_12(in_EAX,4,0);
    *(undefined4 *)(in_EAX + 0xc) = 0;
    *(undefined4 *)(in_EAX + 0x14) = 0;
    *(undefined4 *)(in_EAX + 0x1c) = 0;
    *(undefined4 *)(in_EAX + 0x24) = 0;
    *(undefined4 *)(in_EAX + 0x2c) = 0;
    *(undefined4 *)(in_EAX + 0x10) = 0;
    *(undefined4 *)(in_EAX + 0x18) = 0;
    *(undefined4 *)(in_EAX + 0x20) = 0;
    *(undefined4 *)(in_EAX + 0x28) = 1;
    *(undefined4 *)(in_EAX + 0x30) = 0;
    *(undefined4 *)(in_EAX + 0x38) = 0;
    *(undefined4 *)(in_EAX + 0x3c) = 0;
    *(undefined4 *)(in_EAX + 0x34) = 0;
    *(undefined4 *)(in_EAX + 0x40) = 0;
    *(undefined4 *)(in_EAX + 0x44) = 0xfffffffe;
    *(undefined4 *)(in_EAX + 0x48) = 1;
    *(undefined4 *)(in_EAX + 0x4c) = 1;
    *(undefined4 *)(in_EAX + 0x50) = 0;
    *(undefined4 *)(in_EAX + 0x54) = 0xffffffff;
    *(undefined4 *)(in_EAX + 0x58) = 0;
    *(undefined4 *)(in_EAX + 0x5c) = 0;
    *(undefined4 *)(in_EAX + 0x60) = 0x2b11;
    *(undefined4 *)(in_EAX + 0xb0) = 1;
    FUN_2112a9e0(0x3f800000,0.5);
    *(undefined4 *)(in_EAX + 0x78) = 0x3f800000;
    *(undefined4 *)(in_EAX + 0x74) = 0;
    *(undefined4 *)(in_EAX + 0xac) = 0;
    *(undefined4 *)(in_EAX + 0x100) = 0x100;
    *(undefined4 *)(in_EAX + 0x108) = 0;
    *(undefined4 *)(in_EAX + 0x104) = 0;
    *(undefined4 *)(in_EAX + 0xb4) = 0;
    *(undefined4 *)(in_EAX + 0xb8) = 0;
    *(undefined4 *)(in_EAX + 0xbc) = 0;
    *(undefined4 *)(in_EAX + 0x168) = 0;
    *(undefined4 *)(in_EAX + 0x164) = 0;
    *(undefined4 *)(in_EAX + 0x16c) = 0;
    *(undefined4 *)(in_EAX + 0x170) = 0;
    *(undefined4 *)(in_EAX + 0x1d8) = 0;
    *(undefined4 *)(in_EAX + 0x240) = 0;
    _AIL_set_sample_processor_12(in_EAX,2,*(int *)(*(int *)(in_EAX + 4) + 500));
    _AIL_set_sample_processor_12(in_EAX,1,*(int *)(*(int *)(in_EAX + 4) + 0x18c));
    *(undefined4 *)(in_EAX + 8) = 2;
  }
  return;
}



/* ===== 2112a8a0  FUN_2112a8a0  size=181 ===== */

void FUN_2112a8a0(float param_1,float param_2)

{
  float fVar1;
  int unaff_ESI;
  float10 fVar2;
  
  if (unaff_ESI != 0) {
    *(float *)(unaff_ESI + 0x6c) = param_1;
    *(float *)(unaff_ESI + 0x70) = param_2;
    if (0.0001 < param_1) {
      fVar2 = (float10)FUN_21137180();
      fVar1 = (float)(fVar2 / ((float10)1.0 + fVar2));
      *(float *)(unaff_ESI + 0x68) = fVar1;
      if (fVar1 < 0.0001) {
        *(float *)(unaff_ESI + 100) = param_1;
        return;
      }
      fVar2 = (float10)FUN_21137180();
      *(float *)(unaff_ESI + 100) = (float)(fVar2 * (float10)param_2);
      return;
    }
    if (0.0001 < param_2) {
      *(undefined4 *)(unaff_ESI + 0x68) = 0x3f800000;
      *(float *)(unaff_ESI + 100) = param_2;
      return;
    }
    *(undefined4 *)(unaff_ESI + 0x68) = 0x3f000000;
    *(undefined4 *)(unaff_ESI + 100) = 0;
  }
  return;
}



/* ===== 2112a960  FUN_2112a960  size=123 ===== */

void FUN_2112a960(undefined4 param_1,float param_2)

{
  int iVar1;
  DWORD DVar2;
  int unaff_ESI;
  
  if (unaff_ESI != 0) {
    *(undefined4 *)(unaff_ESI + 0x78) = param_1;
    *(float *)(unaff_ESI + 0x74) = param_2;
    if ((((*(int *)(unaff_ESI + 8) == 4) && (0.0001 < param_2)) &&
        (iVar1 = *(int *)(unaff_ESI + 4), 0.0001 < *(float *)(iVar1 + 0x104))) &&
       (0.0001 < *(float *)(iVar1 + 0x354))) {
      DVar2 = _AIL_ms_count_0();
      *(DWORD *)(iVar1 + 0x34c) = DVar2 + 100 + *(int *)(iVar1 + 0x350);
      *(undefined4 *)(*(int *)(unaff_ESI + 4) + 0x348) = 1;
    }
  }
  return;
}



/* ===== 2112a9e0  FUN_2112a9e0  size=128 ===== */

void FUN_2112a9e0(undefined4 param_1,float param_2)

{
  float fVar1;
  int unaff_ESI;
  float10 fVar2;
  
  if (unaff_ESI != 0) {
    fVar2 = (float10)FUN_21137180();
    fVar1 = (float)fVar2;
    *(float *)(unaff_ESI + 100) = fVar1;
    *(float *)(unaff_ESI + 0x68) = param_2;
    if (param_2 == 0.5) {
      *(float *)(unaff_ESI + 0x6c) = fVar1 * 0.8122522;
      *(float *)(unaff_ESI + 0x70) = fVar1 * 0.8122522;
      return;
    }
    fVar2 = (float10)FUN_21137180();
    *(float *)(unaff_ESI + 0x6c) = (float)(fVar2 * (float10)fVar1);
    fVar2 = (float10)FUN_21137180();
    *(float *)(unaff_ESI + 0x70) = (float)(fVar2 * (float10)fVar1);
  }
  return;
}



/* ===== 2112aa60  FUN_2112aa60  size=93 ===== */

void FUN_2112aa60(int param_1)

{
  uint uVar1;
  int unaff_ESI;
  
  if (unaff_ESI != 0) {
    uVar1 = _AIL_sample_granularity_4(unaff_ESI);
    if ((*(byte *)(unaff_ESI + 0x58) & 4) != 0) {
      *(undefined4 *)(unaff_ESI + 0x108) = 0;
      *(undefined4 *)(unaff_ESI + 0x104) = 0;
    }
    if (*(int *)(unaff_ESI + 0x170) != 0) {
      (**(code **)(unaff_ESI + 0x180))(*(undefined4 *)(unaff_ESI + 0x1d4),0xffffffff);
    }
    *(uint *)(unaff_ESI + 0x1c + *(int *)(unaff_ESI + 0x40) * 4) =
         (((uVar1 >> 1) + param_1) / uVar1) * uVar1;
  }
  return;
}



/* ===== 2112aac0  FUN_2112aac0  size=94 ===== */

void FUN_2112aac0(undefined4 param_1,float param_2)

{
  DWORD DVar1;
  int unaff_ESI;
  
  if (unaff_ESI != 0) {
    *(undefined4 *)(unaff_ESI + 0x108) = param_1;
    *(float *)(unaff_ESI + 0x104) = param_2;
    if ((0.0001 < param_2) && (0.0001 < *(float *)(unaff_ESI + 0x354))) {
      DVar1 = _AIL_ms_count_0();
      *(DWORD *)(unaff_ESI + 0x34c) = DVar1 + 100 + *(int *)(unaff_ESI + 0x350);
      *(undefined4 *)(unaff_ESI + 0x348) = 1;
    }
  }
  return;
}



/* ===== 2112ab20  FUN_2112ab20  size=472 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_2112ab20(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int unaff_ESI;
  int local_38;
  int local_30 [6];
  uint local_18 [6];
  
  iVar7 = *(int *)(unaff_ESI + 0xc);
  uVar1 = *(int *)(unaff_ESI + 0x3c) / *(int *)(unaff_ESI + 0x20);
  *(uint *)(unaff_ESI + 0x340) = uVar1;
  local_38 = (int)(longlong)ROUND((float)_DAT_21156668 * 0.001 * (float)iVar7 * -4.0);
  iVar2 = (((uVar1 - local_38) - 1) / uVar1) * uVar1;
  *(int *)(unaff_ESI + 0x344) = iVar2;
  uVar8 = iVar2 + 0xfU & 0xfffffff0;
  uVar1 = 0;
  do {
    uVar3 = uVar1 + 4;
    local_38 = (int)(longlong)ROUND((float)iVar7 * *(float *)((int)&DAT_21143a68 + uVar1));
    *(int *)((int)local_30 + uVar1) = local_38 * 4;
    uVar6 = local_38 * 4 + 0xfU & 0xfffffff0;
    *(uint *)((int)local_18 + uVar1) = uVar6;
    uVar8 = uVar8 + uVar6;
    uVar1 = uVar3;
  } while (uVar3 < 0x18);
  puVar4 = (undefined4 *)_AIL_mem_alloc_lock_4(uVar8);
  uVar5 = 0;
  *(undefined4 **)(unaff_ESI + 0x33c) = puVar4;
  if (puVar4 != (undefined4 *)0x0) {
    for (uVar8 = uVar8 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
      *(undefined1 *)puVar4 = 0;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
    iVar7 = (*(int *)(unaff_ESI + 0x344) + 0xfU & 0xfffffff0) + *(int *)(unaff_ESI + 0x33c);
    *(int *)(unaff_ESI + 0x2e8) = iVar7;
    iVar7 = iVar7 + local_18[0];
    *(int *)(unaff_ESI + 0x2ec) = iVar7;
    iVar7 = iVar7 + local_18[1];
    *(int *)(unaff_ESI + 0x2f0) = iVar7;
    iVar7 = iVar7 + local_18[2];
    *(int *)(unaff_ESI + 0x2f4) = iVar7;
    iVar7 = iVar7 + local_18[3];
    *(int *)(unaff_ESI + 0x2f8) = iVar7;
    *(uint *)(unaff_ESI + 0x2fc) = iVar7 + local_18[4];
    *(int *)(unaff_ESI + 0x304) = *(int *)(unaff_ESI + 0x2ec) + local_30[1];
    *(int *)(unaff_ESI + 0x300) = *(int *)(unaff_ESI + 0x2e8) + local_30[0];
    *(int *)(unaff_ESI + 0x30c) = *(int *)(unaff_ESI + 0x2f4) + local_30[3];
    *(int *)(unaff_ESI + 0x308) = *(int *)(unaff_ESI + 0x2f0) + local_30[2];
    *(int *)(unaff_ESI + 0x310) = *(int *)(unaff_ESI + 0x2f8) + local_30[4];
    *(int *)(unaff_ESI + 0x314) = *(int *)(unaff_ESI + 0x2fc) + local_30[5];
    *(undefined4 *)(unaff_ESI + 0x2c0) = *(undefined4 *)(unaff_ESI + 0x2e8);
    *(undefined4 *)(unaff_ESI + 0x2c4) = *(undefined4 *)(unaff_ESI + 0x2ec);
    *(undefined4 *)(unaff_ESI + 0x2c8) = *(undefined4 *)(unaff_ESI + 0x2f0);
    *(int *)(unaff_ESI + 0x2d4) = *(int *)(unaff_ESI + 0x2fc);
    *(undefined4 *)(unaff_ESI + 0x360) = 0;
    *(undefined4 *)(unaff_ESI + 0x364) = 0;
    *(undefined4 *)(unaff_ESI + 0x2cc) = *(undefined4 *)(unaff_ESI + 0x2f4);
    *(undefined4 *)(unaff_ESI + 0x2d0) = *(undefined4 *)(unaff_ESI + 0x2f8);
    *(undefined4 *)(unaff_ESI + 0x2d8) = 0;
    *(undefined4 *)(unaff_ESI + 0x2dc) = 0;
    *(undefined4 *)(unaff_ESI + 0x2e0) = 0;
    *(undefined4 *)(unaff_ESI + 0x2e4) = 0;
    uVar5 = 1;
  }
  return uVar5;
}



/* ===== 2112ad00  FUN_2112ad00  size=271 ===== */

void __cdecl FUN_2112ad00(undefined4 param_1,float param_2)

{
  int unaff_ESI;
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar1 = (float10)FUN_21137180();
  *(float *)(unaff_ESI + 0x58) = (float)fVar1;
  fVar1 = (float10)FUN_21137180();
  *(float *)(unaff_ESI + 0x5c) = (float)fVar1;
  fVar1 = (float10)FUN_21137180();
  *(float *)(unaff_ESI + 0x60) = (float)fVar1;
  fVar1 = (float10)FUN_21137180();
  *(float *)(unaff_ESI + 100) = (float)fVar1;
  fVar1 = (float10)FUN_21137180();
  *(float *)(unaff_ESI + 0x68) = (float)fVar1;
  fVar1 = (float10)FUN_21137180();
  *(float *)(unaff_ESI + 0x6c) = (float)fVar1;
  if (param_2 < 0.0001) {
    *(undefined4 *)(unaff_ESI + 0x70) = 0;
    *(undefined4 *)(unaff_ESI + 0x74) = 0;
    *(undefined4 *)(unaff_ESI + 0x78) = 0;
    return;
  }
  fVar1 = (float10)fptan((float10)param_2 * (float10)0.3926991);
  fVar1 = (float10)1.0 / fVar1;
  fVar2 = (float10)1.0 / ((SQRT((float10)2.0) + fVar1) * fVar1 + (float10)1.0);
  *(float *)(unaff_ESI + 0x70) = (float)fVar2;
  fVar3 = ((float10)1.0 - fVar1 * fVar1) * fVar2;
  *(float *)(unaff_ESI + 0x74) = (float)(fVar3 + fVar3);
  *(float *)(unaff_ESI + 0x78) =
       (float)((((float10)1.0 - SQRT((float10)2.0) * fVar1) + fVar1 * fVar1) * fVar2);
  return;
}



/* ===== 2112ae10  FUN_2112ae10  size=601 ===== */

int * __fastcall FUN_2112ae10(int param_1,int *param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  float *pfVar7;
  uint in_EAX;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  undefined4 *puVar11;
  float *pfVar12;
  float **ppfVar13;
  float *pfVar14;
  int *local_a0;
  uint local_98;
  int local_90;
  int *local_88;
  float *local_7c [4];
  float *local_6c;
  float *local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float *local_54;
  float *local_50;
  float *local_4c;
  float *local_48;
  float *local_44;
  float *local_40;
  float *local_3c;
  float *local_38;
  float *local_34;
  float *local_30;
  float *local_2c;
  float *local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  uVar6 = *(uint *)(param_1 + 0x10);
  local_98 = in_EAX >> 2;
  local_a0 = param_3;
  puVar11 = (undefined4 *)(param_1 + 0x2c0);
  ppfVar13 = local_7c;
  for (iVar8 = 0x1f; iVar8 != 0; iVar8 = iVar8 + -1) {
    *ppfVar13 = (float *)*puVar11;
    puVar11 = puVar11 + 1;
    ppfVar13 = ppfVar13 + 1;
  }
  local_88 = param_2;
  if (local_98 != 0) {
    do {
      fVar2 = local_58;
      pfVar7 = local_68;
      iVar8 = *local_88;
      local_88 = local_88 + 1;
      pfVar9 = local_7c[0] + 1;
      pfVar14 = local_7c[1] + 1;
      pfVar12 = local_7c[2] + 1;
      fVar1 = local_64 + local_64 + local_60;
      local_60 = local_64;
      pfVar10 = local_7c[3] + 1;
      local_58 = local_5c;
      local_5c = (((fVar1 + (float)iVar8 * local_c) - local_5c * local_8) - fVar2 * local_4) +
                 2.3841858e-06;
      local_64 = (float)iVar8 * local_c;
      fVar1 = *local_7c[1];
      fVar2 = *local_7c[0];
      fVar3 = *local_7c[3];
      fVar4 = *local_7c[2];
      *local_7c[0] = local_24 * *local_7c[0] + local_5c;
      *local_7c[1] = local_20 * *local_7c[1] + local_5c;
      *local_7c[2] = local_1c * *local_7c[2] + local_5c;
      *local_7c[3] = local_18 * *local_7c[3] + local_5c;
      local_7c[0] = pfVar9;
      if (local_3c <= pfVar9) {
        local_7c[0] = local_54;
      }
      local_7c[1] = pfVar14;
      if (local_38 <= pfVar14) {
        local_7c[1] = local_50;
      }
      local_7c[2] = pfVar12;
      if (local_34 <= pfVar12) {
        local_7c[2] = local_4c;
      }
      local_7c[3] = pfVar10;
      if (local_30 <= pfVar10) {
        local_7c[3] = local_48;
      }
      fVar5 = *local_6c;
      pfVar9 = local_6c + 1;
      local_68 = local_68 + 1;
      fVar2 = local_14 * fVar5 + fVar1 + fVar2 + fVar3 + fVar4;
      *local_6c = fVar2;
      fVar1 = *pfVar7;
      fVar5 = fVar5 - local_14 * fVar2;
      fVar2 = fVar5 * 0.25 + local_10 * fVar1;
      *pfVar7 = fVar2;
      fVar2 = fVar1 - fVar2 * local_10;
      local_6c = pfVar9;
      if (local_2c <= pfVar9) {
        local_6c = local_44;
      }
      if (local_28 <= local_68) {
        local_68 = local_40;
      }
      if ((uVar6 & 2) == 0) {
        local_90 = (int)(longlong)ROUND(fVar2);
        *local_a0 = *local_a0 + local_90;
        param_3 = local_a0 + 1;
      }
      else {
        local_90 = (int)(longlong)ROUND(fVar2);
        *local_a0 = *local_a0 + local_90;
        local_90 = (int)(longlong)ROUND(fVar1 - (fVar5 * 0.15 + local_10 * fVar1) * local_10);
        local_a0[1] = local_a0[1] + local_90;
        param_3 = local_a0 + 2;
      }
      local_98 = local_98 - 1;
      local_a0 = param_3;
    } while (local_98 != 0);
  }
  ppfVar13 = local_7c;
  puVar11 = (undefined4 *)(param_1 + 0x2c0);
  for (iVar8 = 10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar11 = *ppfVar13;
    ppfVar13 = ppfVar13 + 1;
    puVar11 = puVar11 + 1;
  }
  return param_3;
}



/* ===== 2112b070  FUN_2112b070  size=161 ===== */

void FUN_2112b070(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int unaff_ESI;
  int iVar4;
  
  iVar4 = *(int *)(unaff_ESI + 0x344) - *(int *)(unaff_ESI + 0x364);
  piVar2 = (int *)(*(int *)(unaff_ESI + 0x33c) + *(int *)(unaff_ESI + 0x364));
  if (*(int *)(unaff_ESI + 0x340) < iVar4) {
    FUN_2112ae10(unaff_ESI,piVar2,*(int **)(unaff_ESI + 0x40));
    *(int *)(unaff_ESI + 0x364) = *(int *)(unaff_ESI + 0x364) + *(int *)(unaff_ESI + 0x340);
  }
  else {
    piVar2 = FUN_2112ae10(unaff_ESI,piVar2,*(int **)(unaff_ESI + 0x40));
    iVar1 = *(int *)(unaff_ESI + 0x340);
    FUN_2112ae10(unaff_ESI,*(int **)(unaff_ESI + 0x33c),piVar2);
    *(int *)(unaff_ESI + 0x364) = iVar1 - iVar4;
  }
  uVar3 = *(int *)(unaff_ESI + 0x360) + *(int *)(unaff_ESI + 0x340);
  *(uint *)(unaff_ESI + 0x360) = uVar3;
  if (*(uint *)(unaff_ESI + 0x344) <= uVar3) {
    *(undefined4 *)(unaff_ESI + 0x360) = 0;
  }
  return;
}



/* ===== 2112b120  FUN_2112b120  size=228 ===== */

void FUN_2112b120(float param_1,float param_2,undefined4 param_3)

{
  uint uVar1;
  int in_EAX;
  DWORD DVar2;
  undefined4 local_8;
  
  if (in_EAX != 0) {
    *(float *)(in_EAX + 0x354) = param_1;
    *(undefined4 *)(in_EAX + 0x358) = param_3;
    *(float *)(in_EAX + 0x35c) = param_2;
    local_8 = (int)(longlong)ROUND((param_1 + param_2) * 1000.0);
    *(int *)(in_EAX + 0x350) = local_8;
    if ((0.0001 < *(float *)(in_EAX + 0x104)) && (0.0001 < param_1)) {
      DVar2 = _AIL_ms_count_0();
      uVar1 = *(uint *)(in_EAX + 0x360);
      *(DWORD *)(in_EAX + 0x34c) = DVar2 + 100 + *(int *)(in_EAX + 0x350);
      *(undefined4 *)(in_EAX + 0x348) = 1;
      local_8 = (int)(longlong)ROUND((float)*(int *)(in_EAX + 0xc) * param_2);
      if (uVar1 < (uint)(local_8 * 4)) {
        *(uint *)(in_EAX + 0x364) = *(int *)(in_EAX + 0x344) + local_8 * -4 + uVar1;
      }
      else {
        *(uint *)(in_EAX + 0x364) = uVar1 + local_8 * -4;
      }
    }
    FUN_2112ad00(*(undefined4 *)(in_EAX + 0x354),*(float *)(in_EAX + 0x358));
  }
  return;
}



/* ===== 2112b210  FUN_2112b210  size=823 ===== */

void __fastcall FUN_2112b210(char *param_1,byte *param_2,byte *param_3,int *param_4,byte param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  int *piVar7;
  int local_34 [4];
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  piVar6 = param_4;
  piVar7 = local_34;
  for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar7 = *piVar6;
    piVar6 = piVar6 + 1;
    piVar7 = piVar7 + 1;
  }
  if ((param_5 & 2) == 0) {
    bVar1 = param_5 & 8;
    _param_5 = param_1;
    if (bVar1 != 0) {
      do {
        iVar4 = local_34[0];
        local_20 = local_24;
        iVar3 = local_34[2];
        local_34[0] = (*param_2 - 0x80) * local_14;
        iVar2 = ((iVar4 * 2 - local_34[3] * local_c) - local_34[2] * local_10) + local_34[0] +
                local_34[1] >> 0xc;
        local_34[3] = local_34[2];
        local_34[2] = iVar2;
        if (iVar2 < -0x8000) {
          *_param_5 = '\0';
        }
        else if (iVar2 < 0x8000) {
          *_param_5 = (char)iVar2 + -0x80;
        }
        else {
          *_param_5 = -1;
        }
        pcVar5 = _param_5 + 1;
        local_24 = (param_2[1] - 0x80) * local_14;
        iVar3 = ((local_34[0] * 2 - iVar2 * local_10) - iVar3 * local_c) + local_24 + iVar4 >> 0xc;
        param_2 = param_2 + 2;
        local_18 = local_1c;
        local_1c = iVar3;
        if (iVar3 < -0x8000) {
          *pcVar5 = '\0';
        }
        else if (iVar3 < 0x8000) {
          *pcVar5 = (char)iVar3 + -0x80;
        }
        else {
          *pcVar5 = -1;
        }
        _param_5 = _param_5 + 2;
        local_34[1] = iVar4;
      } while (param_2 < param_3);
      goto LAB_2112b531;
    }
    do {
      iVar4 = local_34[2];
      iVar2 = local_34[0];
      iVar3 = (*param_2 - 0x80) * local_14;
      local_34[2] = ((iVar2 * 2 - local_34[3] * local_c) - iVar4 * local_10) + iVar3 + local_34[1]
                    >> 0xc;
      param_2 = param_2 + 1;
      if (local_34[2] < -0x8000) {
        *_param_5 = '\0';
      }
      else if (local_34[2] < 0x8000) {
        *_param_5 = (char)local_34[2] + -0x80;
      }
      else {
        *_param_5 = -1;
      }
      _param_5 = _param_5 + 1;
      local_34[0] = iVar3;
      local_34[1] = iVar2;
      local_34[3] = iVar4;
    } while (param_2 < param_3);
  }
  else {
    if ((param_5 & 8) != 0) {
      do {
        local_20 = local_24;
        iVar3 = local_34[2];
        iVar2 = *(short *)param_2 * local_14;
        iVar4 = ((local_34[0] * 2 - local_34[3] * local_c) - local_34[2] * local_10) + local_34[1] +
                iVar2 >> 0xc;
        local_34[1] = local_34[0];
        local_34[3] = local_34[2];
        local_34[2] = iVar4;
        if (iVar4 < -0x8000) {
          param_1[0] = '\0';
          param_1[1] = -0x80;
        }
        else if (iVar4 < 0x8000) {
          *(short *)param_1 = (short)iVar4;
        }
        else {
          param_1[0] = -1;
          param_1[1] = '\x7f';
        }
        iVar3 = ((iVar2 * 2 - iVar3 * local_c) - local_10 * iVar4) + local_34[0] +
                *(short *)(param_2 + 2) * local_14 >> 0xc;
        local_24 = *(short *)(param_2 + 2) * local_14;
        pcVar5 = param_1 + 2;
        param_2 = param_2 + 4;
        local_18 = local_1c;
        local_1c = iVar3;
        if (iVar3 < -0x8000) {
          pcVar5[0] = '\0';
          pcVar5[1] = -0x80;
        }
        else if (iVar3 < 0x8000) {
          *(short *)pcVar5 = (short)iVar3;
        }
        else {
          pcVar5[0] = -1;
          pcVar5[1] = '\x7f';
        }
        param_1 = param_1 + 4;
        local_34[0] = iVar2;
      } while (param_2 < param_3);
      goto LAB_2112b531;
    }
    do {
      iVar4 = local_34[2];
      iVar3 = *(short *)param_2 * local_14;
      local_34[2] = ((local_34[0] * 2 - local_34[3] * local_c) - iVar4 * local_10) + iVar3 +
                    local_34[1] >> 0xc;
      param_2 = param_2 + 2;
      local_34[1] = local_34[0];
      if (local_34[2] < -0x8000) {
        param_1[0] = '\0';
        param_1[1] = -0x80;
      }
      else if (local_34[2] < 0x8000) {
        *(short *)param_1 = (short)local_34[2];
      }
      else {
        param_1[0] = -1;
        param_1[1] = '\x7f';
      }
      param_1 = param_1 + 2;
      local_34[0] = iVar3;
      local_34[3] = iVar4;
    } while (param_2 < param_3);
  }
  local_34[3] = iVar4;
  local_34[0] = iVar3;
LAB_2112b531:
  piVar6 = local_34;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *param_4 = *piVar6;
    piVar6 = piVar6 + 1;
    param_4 = param_4 + 1;
  }
  return;
}



/* ===== 2112b550  FUN_2112b550  size=419 ===== */

void __thiscall FUN_2112b550(void *this,float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  float10 fVar5;
  undefined4 local_8;
  
  uVar4 = 0;
  if (this != (void *)0x0) {
    if ((0.0 <= param_1) && (param_1 < 0.999)) {
      if (0.0001 <= param_1) {
        fVar5 = (float10)fptan((float10)param_1 * (float10)1.5707964);
        fVar5 = (float10)1.0 / fVar5;
        fVar1 = (float)(fVar5 * fVar5);
        fVar2 = 4096.0 / (fVar1 + (float)(SQRT((float10)2.0) * fVar5) + 1.0);
        local_8 = (undefined4)(longlong)ROUND(fVar2);
        *(undefined4 *)((int)this + 0x9c) = local_8;
        fVar3 = (1.0 - fVar1) * fVar2;
        local_8 = (undefined4)(longlong)ROUND(fVar3 + fVar3);
        *(undefined4 *)((int)this + 0xa0) = local_8;
        local_8 = (undefined4)
                  (longlong)ROUND(((1.0 - (float)(SQRT((float10)2.0) * fVar5)) + fVar1) * fVar2);
        *(undefined4 *)((int)this + 0xa4) = local_8;
      }
      else {
        fVar2 = 0.0;
        *(undefined4 *)((int)this + 0x9c) = 0;
        *(undefined4 *)((int)this + 0xa0) = 0;
        *(undefined4 *)((int)this + 0xa4) = 0;
      }
      if (*(int *)((int)this + 0xac) == 0) {
        *(undefined4 *)((int)this + 0x7c) = 0;
        *(undefined4 *)((int)this + 0x80) = 0;
        *(undefined4 *)((int)this + 0x84) = 0;
        *(undefined4 *)((int)this + 0x88) = 0;
        *(undefined4 *)((int)this + 0x90) = 0;
        *(undefined4 *)((int)this + 0x94) = 0;
        *(undefined4 *)((int)this + 0x98) = 0;
      }
      else {
        local_8 = (undefined4)(longlong)ROUND((float)*(int *)((int)this + 0x84) * fVar2);
        *(undefined4 *)((int)this + 0x7c) = local_8;
        local_8 = (undefined4)(longlong)ROUND((float)*(int *)((int)this + 0x88) * fVar2);
        *(undefined4 *)((int)this + 0x80) = local_8;
        local_8 = (undefined4)(longlong)ROUND((float)*(int *)((int)this + 0x94) * fVar2);
        uVar4 = local_8;
        local_8 = (undefined4)(longlong)ROUND((float)*(int *)((int)this + 0x98) * fVar2);
        *(undefined4 *)((int)this + 0x90) = local_8;
      }
      *(undefined4 *)((int)this + 0x8c) = uVar4;
      *(float *)((int)this + 0xa8) = param_1;
      *(undefined4 *)((int)this + 0xac) = 1;
      return;
    }
    *(undefined4 *)((int)this + 0xac) = 0;
    *(undefined4 *)((int)this + 0xa8) = 0x3f800000;
  }
  return;
}



/* ===== 2112b700  FUN_2112b700  size=179 ===== */

void FUN_2112b700(void)

{
  int iVar1;
  DWORD DVar2;
  int unaff_ESI;
  
  if ((((unaff_ESI != 0) && (*(int *)(unaff_ESI + 8) != 1)) &&
      (iVar1 = *(int *)(unaff_ESI + 0x40), *(int *)(unaff_ESI + 0x14 + iVar1 * 4) != 0)) &&
     (*(int *)(unaff_ESI + 0xc + iVar1 * 4) != 0)) {
    *(undefined4 *)(unaff_ESI + 0x108) = 0;
    *(undefined4 *)(unaff_ESI + 0x104) = 0;
    *(undefined4 *)(unaff_ESI + 0x1c + iVar1 * 4) = 0;
    iVar1 = *(int *)(unaff_ESI + 4);
    *(undefined4 *)(unaff_ESI + 0xb0) = 1;
    if (*(int *)(iVar1 + 0xc4) == 0) {
      if (((0.0001 < *(float *)(unaff_ESI + 0x74)) && (0.0001 < *(float *)(iVar1 + 0x104))) &&
         (0.0001 < *(float *)(iVar1 + 0x354))) {
        iVar1 = *(int *)(unaff_ESI + 4);
        DVar2 = _AIL_ms_count_0();
        *(DWORD *)(iVar1 + 0x34c) = DVar2 + 100 + *(int *)(iVar1 + 0x350);
        *(undefined4 *)(*(int *)(unaff_ESI + 4) + 0x348) = 1;
      }
      *(undefined4 *)(unaff_ESI + 8) = 4;
      FUN_2112de90();
      return;
    }
    *(undefined4 *)(unaff_ESI + 8) = 0x10;
  }
  return;
}



/* ===== 2112b7c0  FUN_2112b7c0  size=180 ===== */

void FUN_2112b7c0(void)

{
  int iVar1;
  DWORD DVar2;
  int unaff_ESI;
  
  if ((unaff_ESI != 0) &&
     ((*(int *)(unaff_ESI + 8) == 8 ||
      (((*(int *)(unaff_ESI + 8) == 2 &&
        (*(int *)(unaff_ESI + 0x14 + *(int *)(unaff_ESI + 0x40) * 4) != 0)) &&
       (*(int *)(unaff_ESI + 0xc + *(int *)(unaff_ESI + 0x40) * 4) != 0)))))) {
    iVar1 = *(int *)(unaff_ESI + 4);
    if (*(int *)(iVar1 + 0xc4) == 0) {
      if ((*(int *)(unaff_ESI + 0xb0) != 2) || (-1 < *(int *)(unaff_ESI + 0x44))) {
        if ((0.0001 < *(float *)(unaff_ESI + 0x74)) &&
           ((0.0001 < *(float *)(iVar1 + 0x104) && (0.0001 < *(float *)(iVar1 + 0x354))))) {
          iVar1 = *(int *)(unaff_ESI + 4);
          DVar2 = _AIL_ms_count_0();
          *(DWORD *)(iVar1 + 0x34c) = DVar2 + 100 + *(int *)(iVar1 + 0x350);
          *(undefined4 *)(*(int *)(unaff_ESI + 4) + 0x348) = 1;
        }
        *(undefined4 *)(unaff_ESI + 8) = 4;
        FUN_2112de90();
        return;
      }
    }
    else {
      *(undefined4 *)(unaff_ESI + 8) = 0x10;
    }
  }
  return;
}



/* ===== 2112b880  FUN_2112b880  size=36 ===== */

undefined4 FUN_2112b880(void)

{
  undefined4 in_EAX;
  
  switch(in_EAX) {
  case 0:
  case 7:
    return 2;
  case 1:
  case 2:
    return 4;
  default:
    return 8;
  case 5:
    return 1;
  }
}



/* ===== 2112b8d0  FUN_2112b8d0  size=171 ===== */

int __fastcall FUN_2112b8d0(int param_1)

{
  int iVar1;
  undefined4 in_EAX;
  int iVar2;
  int iVar3;
  uint uVar4;
  int unaff_EBX;
  
  switch(in_EAX) {
  case 0:
  case 7:
    iVar3 = 2;
    break;
  case 1:
  case 2:
    iVar3 = 4;
    break;
  default:
    iVar3 = 8;
    break;
  case 5:
    iVar3 = 1;
  }
  iVar1 = *(int *)(param_1 + 0xc);
  iVar3 = (((*(int *)(param_1 + 100) * iVar3) /
           (*(int *)(param_1 + 0x24) * *(int *)(param_1 + 0x20) * 2)) * unaff_EBX) / iVar1;
  iVar2 = DAT_21156660 * iVar3;
  iVar3 = iVar3 + ((int)(iVar2 + (iVar2 >> 0x1f & 0x7fffU)) >> 0xf);
  if (((iVar1 != unaff_EBX) && (iVar1 != unaff_EBX * 2)) && (iVar1 != unaff_EBX * 4)) {
    iVar3 = iVar3 + 4;
  }
  uVar4 = iVar3 + 0xffU & 0xffffff00;
  if (DAT_2115669c != 0) {
    return uVar4 * 4;
  }
  iVar3 = DAT_21156708;
  if (*(int *)(param_1 + 0xe8) <= DAT_21156708) {
    iVar3 = *(int *)(param_1 + 0xe8) + -1;
  }
  return iVar3 * uVar4;
}



/* ===== 2112b9a0  FUN_2112b9a0  size=200 ===== */

void __thiscall FUN_2112b9a0(void *this,undefined4 param_1)

{
  int iVar1;
  int in_EAX;
  DWORD DVar2;
  int unaff_ESI;
  
  if (unaff_ESI != 0) {
    *(void **)(unaff_ESI + 0x14 + in_EAX * 4) = this;
    *(undefined4 *)(unaff_ESI + 0x1c + in_EAX * 4) = 0;
    *(uint *)(unaff_ESI + 0x24 + in_EAX * 4) = (uint)(this == (void *)0x0);
    *(undefined4 *)(unaff_ESI + 0xc + in_EAX * 4) = param_1;
    *(undefined4 *)(unaff_ESI + 0x48) = 0;
    if ((this != (void *)0x0) && (*(int *)(unaff_ESI + 8) != 4)) {
      iVar1 = *(int *)(unaff_ESI + 4);
      *(undefined4 *)(unaff_ESI + 0xb0) = 2;
      if (*(int *)(iVar1 + 0xc4) != 0) {
        *(undefined4 *)(unaff_ESI + 8) = 0x10;
        return;
      }
      if (((0.0001 < *(float *)(unaff_ESI + 0x74)) && (0.0001 < *(float *)(iVar1 + 0x104))) &&
         (0.0001 < *(float *)(iVar1 + 0x354))) {
        iVar1 = *(int *)(unaff_ESI + 4);
        DVar2 = _AIL_ms_count_0();
        *(DWORD *)(iVar1 + 0x34c) = DVar2 + 100 + *(int *)(iVar1 + 0x350);
        *(undefined4 *)(*(int *)(unaff_ESI + 4) + 0x348) = 1;
      }
      *(undefined4 *)(unaff_ESI + 8) = 4;
      FUN_2112de90();
    }
  }
  return;
}



/* ===== 2112ba70  FUN_2112ba70  size=256 ===== */

void FUN_2112ba70(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 *unaff_EBX;
  int unaff_ESI;
  uint uVar4;
  undefined4 local_8;
  
  if (unaff_ESI != 0) {
    if ((*(uint *)(unaff_ESI + 0x58) & 4) == 0) {
      if (*(int *)(unaff_ESI + 0x170) == 0) {
        iVar3 = FUN_2112b880();
        uVar4 = (iVar3 * *(int *)(unaff_ESI + 0x60)) / 2;
      }
      else {
        iVar3 = (**(code **)(unaff_ESI + 0x188))
                          (*(undefined4 *)(unaff_ESI + 0x1d4),*(undefined4 *)(unaff_ESI + 400));
        uVar4 = (int)(iVar3 + (iVar3 >> 0x1f & 7U)) >> 3;
      }
    }
    else {
      uVar4 = 4 << ((byte)(*(uint *)(unaff_ESI + 0x58) >> 1) & 1);
      uVar4 = (uint)(*(int *)(unaff_ESI + 0x60) * *(int *)(unaff_ESI + 0x100)) /
              (((*(int *)(unaff_ESI + 0x100) - uVar4) * 8) / uVar4 + 1);
    }
    if (unaff_EBX != (undefined4 *)0x0) {
      fVar1 = (float)*(int *)(unaff_ESI + 0x14 + *(int *)(unaff_ESI + 0x40) * 4);
      if (*(int *)(unaff_ESI + 0x14 + *(int *)(unaff_ESI + 0x40) * 4) < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      fVar2 = (float)(int)uVar4;
      if ((int)uVar4 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      local_8 = (undefined4)(longlong)ROUND((fVar1 * 1000.0) / fVar2);
      *unaff_EBX = local_8;
    }
    if (param_1 != (undefined4 *)0x0) {
      fVar1 = (float)*(int *)(unaff_ESI + 0x1c + *(int *)(unaff_ESI + 0x40) * 4);
      if (*(int *)(unaff_ESI + 0x1c + *(int *)(unaff_ESI + 0x40) * 4) < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      fVar2 = (float)(int)uVar4;
      if ((int)uVar4 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      local_8 = (undefined4)(longlong)ROUND((fVar1 * 1000.0) / fVar2);
      *param_1 = local_8;
    }
  }
  return;
}



/* ===== 2112bb70  FUN_2112bb70  size=166 ===== */

void FUN_2112bb70(int param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int unaff_EDI;
  undefined4 local_8;
  
  if (unaff_EDI != 0) {
    if ((*(uint *)(unaff_EDI + 0x58) & 4) == 0) {
      if (*(int *)(unaff_EDI + 0x170) == 0) {
        iVar2 = FUN_2112b880();
        uVar3 = (iVar2 * *(int *)(unaff_EDI + 0x60)) / 2;
      }
      else {
        iVar2 = (**(code **)(unaff_EDI + 0x188))
                          (*(undefined4 *)(unaff_EDI + 0x1d4),*(undefined4 *)(unaff_EDI + 400));
        uVar3 = (int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3;
      }
    }
    else {
      uVar3 = 4 << ((byte)(*(uint *)(unaff_EDI + 0x58) >> 1) & 1);
      uVar3 = (uint)(*(int *)(unaff_EDI + 0x60) * *(int *)(unaff_EDI + 0x100)) /
              (((*(int *)(unaff_EDI + 0x100) - uVar3) * 8) / uVar3 + 1);
    }
    fVar1 = (float)(int)uVar3;
    if ((int)uVar3 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    local_8 = (int)(longlong)ROUND(fVar1 * (float)param_1 * 0.001);
    _AIL_set_sample_position_8(unaff_EDI,local_8);
  }
  return;
}



/* ===== 2112bd20  FUN_2112bd20  size=121 ===== */

void FUN_2112bd20(void)

{
  int iVar1;
  DWORD DVar2;
  int unaff_EDI;
  
  (**(code **)(unaff_EDI + 0x128))
            (*(undefined4 *)(unaff_EDI + 0x40),*(undefined4 *)(unaff_EDI + 0x3c),
             *(undefined4 *)(unaff_EDI + 0x10c));
  iVar1 = DAT_211591d8;
  if (*(int *)(unaff_EDI + 0x348) != 0) {
    DVar2 = _AIL_ms_count_0();
    if (*(uint *)(unaff_EDI + 0x34c) < DVar2) {
      *(undefined4 *)(unaff_EDI + 0x348) = 0;
      iVar1 = DAT_211591d8;
    }
    else {
      (**(code **)(unaff_EDI + 0x128))
                (*(int *)(unaff_EDI + 0x360) + *(int *)(unaff_EDI + 0x33c),
                 *(undefined4 *)(unaff_EDI + 0x340),*(undefined4 *)(unaff_EDI + 0x10c));
      iVar1 = DAT_211591d8;
    }
  }
  for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x44)) {
    if (*(int *)(iVar1 + 0x38) == unaff_EDI) {
      (**(code **)(iVar1 + 0x1c))(*(undefined4 *)(iVar1 + 0x40));
    }
  }
  return;
}



/* ===== 2112bda0  FUN_2112bda0  size=1704 ===== */

int __cdecl FUN_2112bda0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  longlong lVar3;
  int iVar4;
  float fVar5;
  longlong lVar6;
  int iVar7;
  uint uVar8;
  DWORD DVar9;
  sbyte sVar10;
  byte *pbVar11;
  int unaff_ESI;
  int iVar12;
  bool bVar13;
  byte *local_874;
  uint local_870;
  int local_86c;
  byte *local_868;
  uint local_864;
  byte *local_860;
  byte *local_85c;
  uint local_858;
  int local_854;
  undefined4 local_850;
  undefined4 uStack_84c;
  int iStack_848;
  undefined4 uStack_844;
  int local_840;
  undefined4 uStack_83c;
  undefined8 local_838;
  byte *pbStack_830;
  int local_82c;
  int local_828;
  int local_824;
  uint local_820;
  int local_81c;
  uint local_818;
  byte *local_814;
  undefined2 local_810;
  undefined2 local_80e;
  
  iVar12 = *(int *)(unaff_ESI + 4);
  local_870 = 0;
  local_858 = 0;
  local_850 = 2;
  if ((*(byte *)(iVar12 + 0x10) & 2) != 0) {
    local_858 = 1;
    local_850 = 3;
    if ((*(byte *)(unaff_ESI + 0x5c) & 2) != 0) {
      local_870 = 0x40;
    }
  }
  bVar13 = (*(uint *)(unaff_ESI + 0x58) & 2) != 0;
  if (bVar13) {
    local_870 = local_870 | 8;
  }
  local_868 = (byte *)(uint)bVar13;
  if (((*(uint *)(unaff_ESI + 0x58) & 5) != 0) || (*(int *)(unaff_ESI + 0x170) != 0)) {
    local_870 = local_870 | 2;
    local_868 = local_868 + 1;
  }
  fVar5 = *(float *)(iVar12 + 0x108) * *(float *)(unaff_ESI + 0x78);
  local_838._0_4_ =
       (uint)(longlong)ROUND(fVar5 * *(float *)(unaff_ESI + 0x6c) * *(float *)(iVar12 + 8) * 2048.0)
  ;
  iVar4 = (uint)local_838;
  local_82c = (uint)local_838;
  local_838._0_4_ =
       (uint)(longlong)ROUND(*(float *)(unaff_ESI + 0x70) * *(float *)(iVar12 + 8) * fVar5 * 2048.0)
  ;
  iVar7 = (uint)local_838;
  local_840 = (uint)local_838;
  local_838._0_4_ =
       (uint)(longlong)
             ROUND(*(float *)(iVar12 + 0x104) * *(float *)(unaff_ESI + 0x74) *
                   *(float *)(unaff_ESI + 100) * *(float *)(iVar12 + 8) * 2048.0);
  local_854 = (uint)local_838;
  if (0x800 < iVar4) {
    local_82c = 0x800;
  }
  if (0x800 < iVar7) {
    local_840 = 0x800;
  }
  if (0x800 < (int)(uint)local_838) {
    local_854 = 0x800;
  }
  if ((local_82c != 0x800) || (local_840 != 0x800)) {
    local_858 = local_858 | 0x10;
  }
  local_818 = (local_854 == 0x800) - 1 & 0x10;
  lVar3 = (longlong)
          ROUND(((float)*(int *)(unaff_ESI + 0x60) * 65536.0) / (float)*(int *)(iVar12 + 0xc));
  local_838._0_4_ = (uint)lVar3;
  local_864 = (uint)local_838;
  if ((DAT_21156660 + 0x10000 < (int)(uint)local_838) ||
     ((int)(uint)local_838 < 0x10000 - DAT_21156660)) {
    local_870 = local_870 | 0x20;
    if (DAT_211566dc != 0) {
      local_858 = local_858 | 4;
    }
  }
  else {
    local_864 = 0x10000;
    *(undefined4 *)(unaff_ESI + 0x34) = 0;
  }
  local_86c = *(int *)(iVar12 + 0x40) + param_2;
  local_824 = *(int *)(iVar12 + 0x3c) + *(int *)(iVar12 + 0x40);
  local_81c = *(int *)(iVar12 + 0x340) + *(int *)(iVar12 + 0x33c) + *(int *)(iVar12 + 0x360);
  local_828 = local_824 - local_86c;
  local_814 = (byte *)(*(int *)(iVar12 + 0x33c) + *(int *)(iVar12 + 0x360) + param_2);
  local_820 = local_828 >> (sbyte)local_850;
  local_85c = (byte *)(*(uint *)(unaff_ESI + 0x34) & 0xffff);
  local_860 = (byte *)0x10;
  lVar6 = (ulonglong)local_820 * (ulonglong)local_864 + ZEXT48(local_85c);
  uVar8 = (uint)lVar6 >> 0x10 | (int)((ulonglong)lVar6 >> 0x20) << 0x10;
  local_838._4_4_ = (undefined4)((ulonglong)lVar3 >> 0x20);
  local_838 = CONCAT44(local_838._4_4_,uVar8);
  sVar10 = (sbyte)local_868;
  iVar12 = uVar8 << sVar10;
  if (*(int *)(unaff_ESI + 0x170) == 0) {
    iVar4 = *(int *)(unaff_ESI + 0x40);
    local_874 = (byte *)(*(int *)(unaff_ESI + 0xc + iVar4 * 4) +
                        *(int *)(unaff_ESI + 0x1c + iVar4 * 4));
    if ((*(uint *)(unaff_ESI + 0x58) & 4) == 0) {
      if ((iVar12 != 0) ||
         (iVar12 = 1 << sVar10, 0xffff < (*(uint *)(unaff_ESI + 0x34) & 0xffff) + local_864)) {
        if (param_1 < iVar12) {
          iVar12 = param_1;
        }
        if ((*(int *)(unaff_ESI + 0xac) != 0) && (0x800 < iVar12)) {
          iVar12 = 0x800;
        }
        piVar2 = (int *)(unaff_ESI + 0x1c + iVar4 * 4);
        *piVar2 = *piVar2 + iVar12;
      }
      pbVar11 = local_874 + iVar12;
    }
    else {
      if ((iVar12 == 0) && (iVar12 = 1 << sVar10, *(int *)(unaff_ESI + 0x34) + local_864 < 0x10000))
      goto LAB_2112c02e;
      local_860 = local_874;
      local_85c = (byte *)&local_810;
      if ((*(uint *)(unaff_ESI + 0x58) & 2) == 0) {
        if (0x800 < iVar12) {
          iVar12 = 0x800;
        }
        FUN_21140310((int *)&local_85c,(int *)&local_860,iVar12,param_1,(int *)(unaff_ESI + 0x100));
      }
      else {
        if (0x800 < iVar12) {
          iVar12 = 0x800;
        }
        FUN_2114041e((int *)&local_85c,(int *)&local_860,iVar12,param_1,(int *)(unaff_ESI + 0x100));
      }
      iVar12 = (int)local_85c - (int)&local_810;
      *(int *)(unaff_ESI + 0x1c + *(int *)(unaff_ESI + 0x40) * 4) =
           (int)local_860 - *(int *)(unaff_ESI + 0xc + *(int *)(unaff_ESI + 0x40) * 4);
      pbVar11 = local_85c;
      local_874 = (byte *)&local_810;
    }
  }
  else if ((iVar12 == 0) && (iVar12 = 1 << sVar10, *(int *)(unaff_ESI + 0x34) + local_864 < 0x10000)
          ) {
LAB_2112c02e:
    iVar12 = 1 << sVar10;
    local_80e = *(undefined2 *)(unaff_ESI + 0x3c);
    local_810 = *(undefined2 *)(unaff_ESI + 0x38);
    pbVar11 = (byte *)((int)&local_810 + iVar12);
    local_874 = (byte *)&local_810;
  }
  else {
    if (0x800 < iVar12) {
      iVar12 = 0x800;
    }
    iVar12 = (**(code **)(unaff_ESI + 0x17c))(*(undefined4 *)(unaff_ESI + 0x1d4),&local_810,iVar12);
    pbVar11 = (byte *)((int)&local_810 + iVar12);
    local_874 = (byte *)&local_810;
  }
  if (*(int *)(unaff_ESI + 0xac) != 0) {
    FUN_2112b210((char *)&local_810,local_874,pbVar11,(int *)(unaff_ESI + 0x7c),(byte)local_870);
    pbVar11 = (byte *)((int)&local_810 + iVar12);
    local_874 = (byte *)&local_810;
  }
  iVar4 = local_854;
  local_85c = (byte *)(iVar12 >> ((byte)local_868 & 0x1f));
  local_820 = local_864 - 1;
  local_838 = CONCAT44(local_838._4_4_,*(undefined4 *)(unaff_ESI + 0x34)) & 0xffffffff0000ffff;
  local_860 = (byte *)0x10;
  uVar8 = (int)local_85c * 0x10000 + local_820;
  local_868 = (byte *)(CONCAT44((((uint)local_85c >> 0x10) +
                                (uint)CARRY4((int)local_85c * 0x10000,local_820)) -
                                (uint)(uVar8 < (uint)local_838),uVar8 - (uint)local_838) /
                      (ulonglong)local_864);
  iVar12 = (int)local_868 << ((byte)local_850 & 0x1f);
  if ((iVar12 < local_828) && (local_828 = iVar12, iVar12 == 0)) {
    local_828 = 1 << ((byte)local_850 & 0x1f);
  }
  if ((local_824 == local_86c || local_824 - local_86c < 0) ||
     (pbVar11 == local_874 || (int)pbVar11 - (int)local_874 < 0)) {
    return *(int *)(*(int *)(unaff_ESI + 4) + 0x3c);
  }
  if ((*(int *)(*(int *)(unaff_ESI + 4) + 0x348) != 0) && (local_854 != 0)) {
    DVar9 = _AIL_ms_count_0();
    uVar8 = local_818;
    iVar12 = *(int *)(unaff_ESI + 4);
    if (*(int *)(iVar12 + 0x34c) - DVar9 < *(int *)(iVar12 + 0x350) + 100U) {
      *(DWORD *)(iVar12 + 0x34c) = *(int *)(iVar12 + 0x350) + 100 + DVar9;
    }
    local_85c = *(byte **)(unaff_ESI + 0x34);
    local_868 = local_874;
    local_850 = *(undefined4 *)(unaff_ESI + 0x38);
    local_854 = *(int *)(unaff_ESI + 0x3c);
    local_860 = local_814;
    if ((*(int *)(unaff_ESI + 0x1d8) == 0) ||
       (iVar12 = (**(code **)(*(int *)(unaff_ESI + 0x1e0) + 0x2c))
                           (*(undefined4 *)(unaff_ESI + 0x1e4),&local_868,&local_85c,pbVar11,
                            &local_860,local_81c,&local_850,&local_854,local_864,iVar4,iVar4,
                            unaff_ESI + 0x248,local_818 | local_870), iVar12 != 0)) {
      local_85c = *(byte **)(unaff_ESI + 0x34);
      local_854 = *(int *)(unaff_ESI + 0x3c);
      local_868 = local_874;
      local_850 = *(undefined4 *)(unaff_ESI + 0x38);
      local_860 = local_814;
      (**(code **)(unaff_ESI + 0x24c))
                (&local_868,&local_85c,pbVar11,&local_860,local_81c,&local_850,&local_854,local_864,
                 iVar4,iVar4,uVar8 | local_870,*(undefined4 *)(*(int *)(unaff_ESI + 4) + 0x10c));
    }
  }
  uVar8 = local_858;
  uStack_844 = *(undefined4 *)(unaff_ESI + 0x34);
  iStack_848 = local_86c;
  puVar1 = (undefined4 *)(unaff_ESI + 0x38);
  pbStack_830 = local_874;
  uStack_84c = *puVar1;
  uStack_83c = *(undefined4 *)(unaff_ESI + 0x3c);
  if (*(int *)(unaff_ESI + 0x1d8) == 0) {
LAB_2112c3d6:
    if ((local_82c != 0) || (local_840 != 0)) {
      (**(code **)(unaff_ESI + 0x24c))
                (&local_874,unaff_ESI + 0x34,pbVar11,&local_86c,local_824,puVar1,unaff_ESI + 0x3c,
                 local_864,local_82c,local_840,uVar8 | local_870,
                 *(undefined4 *)(*(int *)(unaff_ESI + 4) + 0x10c));
      goto LAB_2112c3bc;
    }
  }
  else if ((local_82c != 0) || (local_840 != 0)) {
    iVar12 = (**(code **)(*(int *)(unaff_ESI + 0x1e0) + 0x2c))
                       (*(undefined4 *)(unaff_ESI + 0x1e4),&pbStack_830,&uStack_844,pbVar11,
                        &iStack_848,local_824,&uStack_84c,&uStack_83c,local_864,local_82c,local_840,
                        unaff_ESI + 0x248,local_858 | local_870);
    if (iVar12 == 0) {
      *(undefined4 *)(unaff_ESI + 0x34) = uStack_844;
      *puVar1 = uStack_84c;
      *(undefined4 *)(unaff_ESI + 0x3c) = uStack_83c;
      local_86c = iStack_848;
      goto LAB_2112c3bc;
    }
    goto LAB_2112c3d6;
  }
  *puVar1 = 0;
  *(undefined4 *)(unaff_ESI + 0x3c) = 0;
  *(undefined4 *)(unaff_ESI + 0x34) = 0;
  local_86c = local_86c + local_828;
LAB_2112c3bc:
  return local_86c - *(int *)(*(int *)(unaff_ESI + 4) + 0x40);
}



/* ===== 2112c450  FUN_2112c450  size=86 ===== */

void FUN_2112c450(undefined4 param_1)

{
  int iVar1;
  int in_EAX;
  
  iVar1 = DAT_211591d8;
  if (*(int *)(in_EAX + 0x348) != 0) {
    FUN_2112b070();
    iVar1 = DAT_211591d8;
  }
  for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x44)) {
    if (*(int *)(iVar1 + 0x38) == in_EAX) {
      (**(code **)(iVar1 + 0x20))(*(undefined4 *)(iVar1 + 0x40));
    }
  }
  (**(code **)(in_EAX + 0x268))
            (*(undefined4 *)(in_EAX + 0x40),*(undefined4 *)(in_EAX + 0x3c),param_1,
             *(undefined4 *)(in_EAX + 0x10),*(undefined4 *)(in_EAX + 0x10c));
  return;
}



/* ===== 2112c4b0  FUN_2112c4b0  size=504 ===== */

void FUN_2112c4b0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int in_EAX;
  int iVar4;
  uint uVar5;
  int local_4;
  
  *(undefined4 *)(in_EAX + 0x168) = 0;
  *(undefined4 *)(in_EAX + 0x164) = 0;
  *(undefined4 *)(in_EAX + 0x16c) = 0;
  if (*(int *)(in_EAX + 8) == 4) {
    local_4 = 0;
    if (0 < param_1) {
      do {
        iVar1 = *(int *)(in_EAX + 0x40);
        uVar5 = *(uint *)(in_EAX + 0x14 + iVar1 * 4);
        iVar2 = *(int *)(in_EAX + 0x1c + iVar1 * 4);
        iVar4 = uVar5 - iVar2;
        if (((*(int *)(in_EAX + 0x4c) != 1) &&
            (uVar3 = *(uint *)(in_EAX + 0x54), uVar3 != 0xffffffff)) && (uVar3 < uVar5)) {
          iVar4 = uVar3 - iVar2;
        }
        if (iVar4 < 1) {
          if (*(int *)(in_EAX + 0xb8) != 0) {
            *(int *)(in_EAX + 0x164) = *(int *)(in_EAX + 0x164) + 1;
          }
          if (*(int *)(in_EAX + 0x2c + iVar1 * 4) != 0) {
            if (*(int *)(in_EAX + 0x170) != 0) {
              (**(code **)(in_EAX + 0x180))(*(undefined4 *)(in_EAX + 0x1d4),0xfffffffe);
            }
            *(undefined4 *)(in_EAX + 0x2c + *(int *)(in_EAX + 0x40) * 4) = 0;
          }
          if (*(int *)(in_EAX + 0x4c) == 1) {
            if ((*(int *)(in_EAX + 0xb0) != 2) ||
               (uVar5 = *(uint *)(in_EAX + 0x40) ^ 1, *(int *)(in_EAX + 0x24 + uVar5 * 4) != 0)) {
              *(undefined4 *)(in_EAX + 8) = 2;
              *(undefined4 *)(in_EAX + 0x48) = 1;
              if (*(int *)(in_EAX + 0xbc) != 0) {
                *(int *)(in_EAX + 0x16c) = *(int *)(in_EAX + 0x16c) + 1;
              }
              break;
            }
            if ((*(int *)(in_EAX + 0x14 + uVar5 * 4) == 0) ||
               (*(int *)(in_EAX + 0x1c + uVar5 * 4) != 0)) {
              *(undefined4 *)(in_EAX + 0x48) = 1;
              break;
            }
            *(uint *)(in_EAX + 0x40) = uVar5;
          }
          else {
            *(undefined4 *)(in_EAX + 0x1c + *(int *)(in_EAX + 0x40) * 4) =
                 *(undefined4 *)(in_EAX + 0x50);
            if ((*(byte *)(in_EAX + 0x58) & 4) != 0) {
              *(undefined4 *)(in_EAX + 0x108) = 0;
              *(undefined4 *)(in_EAX + 0x104) = 0;
            }
            if (*(int *)(in_EAX + 0x170) != 0) {
              (**(code **)(in_EAX + 0x180))(*(undefined4 *)(in_EAX + 0x1d4),0xfffffffe);
            }
            if (*(int *)(in_EAX + 0x4c) != 0) {
              *(int *)(in_EAX + 0x4c) = *(int *)(in_EAX + 0x4c) + -1;
            }
          }
        }
        else {
          if (*(int *)(in_EAX + 0xb4) != 0) {
            *(int *)(in_EAX + 0x168) = *(int *)(in_EAX + 0x168) + 1;
          }
          local_4 = FUN_2112bda0(iVar4,local_4);
        }
      } while (local_4 < param_1);
    }
    iVar1 = *(int *)(in_EAX + 0x168);
    while (iVar1 != 0) {
      *(int *)(in_EAX + 0x168) = *(int *)(in_EAX + 0x168) + -1;
      (**(code **)(in_EAX + 0xb4))();
      iVar1 = *(int *)(in_EAX + 0x168);
    }
    iVar1 = *(int *)(in_EAX + 0x164);
    *(int *)(in_EAX + 0x168) = *(int *)(in_EAX + 0x168) + -1;
    while (iVar1 != 0) {
      *(int *)(in_EAX + 0x164) = *(int *)(in_EAX + 0x164) + -1;
      (**(code **)(in_EAX + 0xb8))();
      iVar1 = *(int *)(in_EAX + 0x164);
    }
    iVar1 = *(int *)(in_EAX + 0x16c);
    *(int *)(in_EAX + 0x164) = *(int *)(in_EAX + 0x164) + -1;
    while (iVar1 != 0) {
      *(int *)(in_EAX + 0x16c) = *(int *)(in_EAX + 0x16c) + -1;
      (**(code **)(in_EAX + 0xbc))();
      iVar1 = *(int *)(in_EAX + 0x16c);
    }
    *(int *)(in_EAX + 0x16c) = *(int *)(in_EAX + 0x16c) + -1;
  }
  return;
}



/* ===== 2112c6b0  _MIX_RIB_MAIN@8  size=370 ===== */

undefined4 _MIX_RIB_MAIN_8(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 local_50;
  char *local_4c;
  code *local_48;
  undefined4 local_44;
  undefined4 local_40;
  char *local_3c;
  code *local_38;
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  code *local_28;
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  code *local_18;
  undefined4 local_14;
  undefined4 local_10;
  char *local_c;
  code *local_8;
  undefined4 local_4;
  
                    /* 0x2c6b0  341  _MIX_RIB_MAIN@8 */
  if (param_2 == 0) {
    puVar4 = &DAT_2115693c;
    do {
      piVar1 = (int *)*puVar4;
      piVar3 = DAT_21156938;
      while (DAT_21156938 = piVar3, piVar2 = piVar1, piVar2 != (int *)0x0) {
        piVar1 = (int *)piVar2[2];
        piVar3 = DAT_21156938;
        if (piVar2[6] == param_1) {
          if (piVar1 != (int *)0x0) {
            piVar1[3] = piVar2[3];
          }
          if (piVar2[3] != 0) {
            *(int *)(piVar2[3] + 8) = piVar2[2];
          }
          piVar2[5] = -1;
          if (*piVar2 != 0) {
            *(int *)(*piVar2 + 4) = piVar2[1];
          }
          if ((int *)piVar2[1] != (int *)0x0) {
            *(int *)piVar2[1] = *piVar2;
          }
          if (DAT_21156934 == piVar2) {
            DAT_21156934 = (int *)*piVar2;
          }
          if ((int *)(&DAT_2115693c)[piVar2[4]] == piVar2) {
            (&DAT_2115693c)[piVar2[4]] = piVar2[2];
          }
          *piVar2 = (int)DAT_21156938;
          piVar2[1] = 0;
          piVar3 = piVar2;
          if (DAT_21156938 != (int *)0x0) {
            DAT_21156938[1] = (int)piVar2;
          }
        }
      }
      puVar4 = puVar4 + 1;
    } while ((int)puVar4 < 0x2115713c);
    return 1;
  }
  local_50 = 0;
  local_4c = "MIXER_startup";
  local_48 = FUN_2114004c;
  local_44 = 0;
  local_40 = 0;
  local_3c = "MIXER_shutdown";
  local_38 = FUN_2114005c;
  local_34 = 0;
  local_30 = 0;
  local_2c = "MIXER_flush";
  local_28 = FUN_2114006c;
  local_24 = 0;
  local_20 = 0;
  local_1c = "MIXER_merge";
  local_18 = FUN_21140095;
  local_14 = 0;
  local_10 = 0;
  local_c = "MIXER_copy";
  local_8 = FUN_211401ff;
  local_4 = 0;
  RIB_register_interface(param_1,"MSS mixer services",5,(int)&local_50);
  return 1;
}



/* ===== 2112c850  FUN_2112c850  size=192 ===== */

void FUN_2112c850(int param_1)

{
  undefined1 uVar1;
  byte *pbVar2;
  MMRESULT MVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  
  iVar6 = 0;
  pbVar2 = (byte *)(param_1 + 0x4d);
  do {
    if ((*pbVar2 & 1) != 0) break;
    iVar6 = iVar6 + 1;
    pbVar2 = pbVar2 + 0x20;
  } while (iVar6 < 2);
  if (iVar6 != 2) {
    if (*(int *)(param_1 + 0x20) != 0) {
      (**(code **)(param_1 + 0x14))
                (*(undefined4 *)(iVar6 * 0x20 + 0x3d + param_1),*(undefined4 *)(param_1 + 0x18),
                 *(undefined4 *)(param_1 + 0x24));
    }
    uVar1 = *(undefined1 *)(param_1 + 0x34);
    uVar5 = *(uint *)(param_1 + 0x28);
    iVar6 = iVar6 * 0x20 + param_1;
    puVar7 = *(undefined4 **)(iVar6 + 0x3d);
    for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar7 = CONCAT22(CONCAT11(uVar1,uVar1),CONCAT11(uVar1,uVar1));
      puVar7 = puVar7 + 1;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)puVar7 = uVar1;
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    }
    *(undefined4 *)(iVar6 + 0x45) = 0;
    if (*(int *)(param_1 + 0x35) != 0) {
      MVar3 = waveInAddBuffer(*(HWAVEIN *)(param_1 + 0x39),(LPWAVEHDR)(iVar6 + 0x3d),0x20);
      if ((short)MVar3 != 0) {
        wsprintfA(&DAT_21156720,"waveInAddBuffer() failed, code = 0x%X\n",MVar3 & 0xffff);
      }
      *(uint *)(iVar6 + 0x49) = *(uint *)(iVar6 + 0x49) | 0x80000000;
    }
  }
  return;
}



/* ===== 2112c920  FUN_2112c920  size=792 ===== */

undefined4 * FUN_2112c920(UINT *param_1)

{
  LPWAVEHDR pwh;
  LPWAVEHDR pwh_00;
  CHAR CVar1;
  UINT UVar2;
  undefined4 uVar3;
  HWAVEIN pHVar4;
  UINT *pUVar5;
  undefined4 *puVar6;
  MMRESULT MVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  int *piVar12;
  LPSTR pCVar13;
  WAVEFORMATEX local_14;
  
  pUVar5 = param_1;
  puVar6 = (undefined4 *)_AIL_mem_alloc_lock_4(0x7d);
  if (puVar6 == (undefined4 *)0x0) {
    _AIL_set_error_4("Could not allocate memory for input driver descriptor.");
    return (undefined4 *)0x0;
  }
  puVar11 = puVar6;
  for (iVar8 = 0x1f; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar11 = 0;
    puVar11 = puVar11 + 1;
  }
  *(undefined1 *)puVar11 = 0;
  *puVar6 = 0x4e494448;
  puVar6[9] = param_1[5];
  puVar6[2] = *param_1;
  puVar6[3] = param_1[1];
  puVar6[4] = param_1[2];
  puVar6[5] = param_1[3];
  puVar6[6] = param_1[4];
  puVar6[7] = param_1[5];
  iVar8 = _AIL_register_timer_4(FUN_2112c850);
  puVar6[1] = iVar8;
  if (iVar8 == -1) {
    _AIL_set_error_4("Out of timer handles");
    _AIL_close_input_4(puVar6);
    return (undefined4 *)0x0;
  }
  local_14.wFormatTag = 1;
  local_14.cbSize = 0;
  local_14.nChannels = ((param_1[1] & 2) != 0) + 1;
  UVar2 = param_1[2];
  local_14.nSamplesPerSec._0_2_ = (undefined2)UVar2;
  local_14.nSamplesPerSec._2_2_ = (undefined2)(UVar2 >> 0x10);
  local_14.wBitsPerSample = (-(ushort)((param_1[1] & 1) != 0) & 8) + 8;
  local_14.nBlockAlign = (local_14.wBitsPerSample >> 3) * local_14.nChannels;
  local_14.nAvgBytesPerSec = local_14.nBlockAlign * UVar2;
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  MVar7 = waveInOpen((LPHWAVEIN)((int)puVar6 + 0x39),*param_1,&local_14,0x2112c830,0,0x30000);
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if ((short)MVar7 != 0) {
    wsprintfA(&DAT_21156720,"waveInOpen() failed, code = 0x%X\n",MVar7 & 0xffff);
    *(undefined4 *)((int)puVar6 + 0x39) = 0;
    _AIL_close_input_4(puVar6);
    return (undefined4 *)0x0;
  }
  puVar6[10] = param_1[4];
  param_1 = (UINT *)0x0;
  piVar12 = puVar6 + 0xb;
  do {
    iVar8 = _AIL_mem_alloc_lock_4(pUVar5[4]);
    *piVar12 = iVar8;
    if (iVar8 == 0) {
      _AIL_set_error_4("Insufficient memory for input buffer");
      _AIL_close_input_4(puVar6);
      return (undefined4 *)0x0;
    }
    param_1 = (UINT *)((int)param_1 + 1);
    piVar12 = piVar12 + 1;
  } while ((int)param_1 < 2);
  uVar3 = puVar6[10];
  pHVar4 = *(HWAVEIN *)((int)puVar6 + 0x39);
  pwh = (LPWAVEHDR)((int)puVar6 + 0x3d);
  pwh->lpData = (LPSTR)puVar6[0xb];
  *(undefined4 *)((int)puVar6 + 0x41) = uVar3;
  *(undefined4 *)((int)puVar6 + 0x45) = 0;
  *(undefined4 *)((int)puVar6 + 0x49) = 0;
  *(undefined4 *)((int)puVar6 + 0x4d) = 0;
  *(undefined4 *)((int)puVar6 + 0x51) = 0;
  *(undefined4 *)((int)puVar6 + 0x55) = 0;
  *(undefined4 *)((int)puVar6 + 0x59) = 0;
  MVar7 = waveInPrepareHeader(pHVar4,pwh,0x20);
  if ((short)MVar7 == 0) {
    uVar3 = puVar6[10];
    pHVar4 = *(HWAVEIN *)((int)puVar6 + 0x39);
    pwh_00 = (LPWAVEHDR)((int)puVar6 + 0x5d);
    pwh_00->lpData = (LPSTR)puVar6[0xc];
    *(undefined4 *)((int)puVar6 + 0x61) = uVar3;
    *(undefined4 *)((int)puVar6 + 0x65) = 0;
    *(undefined4 *)((int)puVar6 + 0x69) = 0;
    *(undefined4 *)((int)puVar6 + 0x6d) = 0;
    *(undefined4 *)((int)puVar6 + 0x71) = 0;
    *(undefined4 *)((int)puVar6 + 0x75) = 0;
    *(undefined4 *)((int)puVar6 + 0x79) = 0;
    MVar7 = waveInPrepareHeader(pHVar4,pwh_00,0x20);
    if ((short)MVar7 == 0) {
      if (local_14.wBitsPerSample == 0x10) {
        *(undefined1 *)(puVar6 + 0xd) = 0;
      }
      else {
        *(undefined1 *)(puVar6 + 0xd) = 0x80;
      }
      CVar1 = *(CHAR *)(puVar6 + 0xd);
      uVar10 = puVar6[10];
      pCVar13 = pwh->lpData;
      for (uVar9 = uVar10 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(uint *)pCVar13 = CONCAT22(CONCAT11(CVar1,CVar1),CONCAT11(CVar1,CVar1));
        pCVar13 = pCVar13 + 4;
      }
      for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
        *pCVar13 = CVar1;
        pCVar13 = pCVar13 + 1;
      }
      CVar1 = *(CHAR *)(puVar6 + 0xd);
      uVar10 = puVar6[10];
      pCVar13 = pwh_00->lpData;
      for (uVar9 = uVar10 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(uint *)pCVar13 = CONCAT22(CONCAT11(CVar1,CVar1),CONCAT11(CVar1,CVar1));
        pCVar13 = pCVar13 + 4;
      }
      for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
        *pCVar13 = CVar1;
        pCVar13 = pCVar13 + 1;
      }
      _AIL_set_timer_frequency_8(puVar6[1],200);
      _AIL_set_timer_user_8(puVar6[1],puVar6);
      _AIL_start_timer_4(puVar6[1]);
      return puVar6;
    }
    wsprintfA(&DAT_21156720,"waveInPrepareHeader() failed, code = 0x%X\n",MVar7 & 0xffff);
    _AIL_close_input_4(puVar6);
    return (undefined4 *)0x0;
  }
  wsprintfA(&DAT_21156720,"waveInPrepareHeader() failed, code = 0x%X\n",MVar7 & 0xffff);
  _AIL_close_input_4(puVar6);
  return (undefined4 *)0x0;
}



/* ===== 2112cc40  FUN_2112cc40  size=145 ===== */

void FUN_2112cc40(void)

{
  int iVar1;
  int unaff_ESI;
  int *piVar2;
  
  if (unaff_ESI != 0) {
    if (*(int *)(unaff_ESI + 4) != -1) {
      _AIL_stop_timer_4(*(int *)(unaff_ESI + 4));
      _AIL_release_timer_handle_4(*(int *)(unaff_ESI + 4));
      *(undefined4 *)(unaff_ESI + 4) = 0xffffffff;
    }
    if (*(int *)(unaff_ESI + 0x39) != 0) {
      _AIL_set_input_state_8(unaff_ESI,0);
      waveInUnprepareHeader(*(HWAVEIN *)(unaff_ESI + 0x39),(LPWAVEHDR)(unaff_ESI + 0x3d),0x20);
      waveInUnprepareHeader(*(HWAVEIN *)(unaff_ESI + 0x39),(LPWAVEHDR)(unaff_ESI + 0x5d),0x20);
      waveInClose(*(HWAVEIN *)(unaff_ESI + 0x39));
      *(undefined4 *)(unaff_ESI + 0x39) = 0;
    }
    piVar2 = (int *)(unaff_ESI + 0x2c);
    iVar1 = 2;
    do {
      if (*piVar2 != 0) {
        _AIL_mem_free_lock_4(*piVar2);
        *piVar2 = 0;
      }
      piVar2 = piVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    _AIL_mem_free_lock_4(unaff_ESI);
  }
  return;
}



/* ===== 2112cce0  FUN_2112cce0  size=262 ===== */

int __fastcall FUN_2112cce0(int param_1)

{
  MMRESULT MVar1;
  DWORD DVar2;
  DWORD DVar3;
  int iVar4;
  uint uVar5;
  int unaff_ESI;
  char *pcVar6;
  
  iVar4 = *(int *)(unaff_ESI + 0x20);
  if (iVar4 != param_1) {
    if (param_1 != 0) {
      *(undefined4 *)(unaff_ESI + 0x45) = 0;
      MVar1 = waveInAddBuffer(*(HWAVEIN *)(unaff_ESI + 0x39),(LPWAVEHDR)(unaff_ESI + 0x3d),0x20);
      if ((short)MVar1 == 0) {
        *(uint *)(unaff_ESI + 0x49) = *(uint *)(unaff_ESI + 0x49) | 0x80000000;
        *(undefined4 *)(unaff_ESI + 0x65) = 0;
        MVar1 = waveInAddBuffer(*(HWAVEIN *)(unaff_ESI + 0x39),(LPWAVEHDR)(unaff_ESI + 0x5d),0x20);
        if ((short)MVar1 == 0) {
          *(uint *)(unaff_ESI + 0x69) = *(uint *)(unaff_ESI + 0x69) | 0x80000000;
          MVar1 = waveInStart(*(HWAVEIN *)(unaff_ESI + 0x39));
          if ((short)MVar1 == 0) {
            *(undefined4 *)(unaff_ESI + 0x35) = 1;
            *(undefined4 *)(unaff_ESI + 0x20) = 1;
            return 1;
          }
          uVar5 = MVar1 & 0xffff;
          pcVar6 = "waveInStart() failed, code = 0x%X\n";
        }
        else {
          uVar5 = MVar1 & 0xffff;
          pcVar6 = "waveInAddBuffer() failed, code = 0x%X\n";
        }
      }
      else {
        uVar5 = MVar1 & 0xffff;
        pcVar6 = "waveInAddBuffer() failed, code = 0x%X\n";
      }
      wsprintfA(&DAT_21156720,pcVar6,uVar5);
      return 0;
    }
    *(undefined4 *)(unaff_ESI + 0x35) = 0;
    waveInReset(*(HWAVEIN *)(unaff_ESI + 0x39));
    DVar2 = _AIL_ms_count_0();
    while( true ) {
      DVar3 = _AIL_ms_count_0();
      if (DVar2 + 1000 <= DVar3) break;
      Sleep(1);
      if (((-1 < *(int *)(unaff_ESI + 0x49)) || ((*(byte *)(unaff_ESI + 0x4d) & 1) != 0)) &&
         ((-1 < *(int *)(unaff_ESI + 0x69) || ((*(byte *)(unaff_ESI + 0x6d) & 1) != 0)))) break;
    }
    iVar4 = 1;
    *(undefined4 *)(unaff_ESI + 0x20) = 0;
  }
  return iVar4;
}



/* ===== 2112cdf0  FUN_2112cdf0  size=225 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_2112cdf0(void)

{
  FARPROC pFVar1;
  UINT uMode;
  uint uVar2;
  bool bVar3;
  
  pFVar1 = (FARPROC)((int)DAT_21159360 + 1);
  bVar3 = DAT_21159360 != (FARPROC)0x0;
  DAT_21159360 = pFVar1;
  if (bVar3) {
LAB_2112cecd:
    return CONCAT31((int3)((uint)pFVar1 >> 8),1);
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  uMode = SetErrorMode(0x8000);
  DAT_21159364 = LoadLibraryA("DSOUND.DLL");
  SetErrorMode(uMode);
  Sleep(1);
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  uVar2 = 0;
  if (DAT_21159364 != (HMODULE)0x0) {
    DAT_21159368 = GetProcAddress(DAT_21159364,"DirectSoundCreate");
    pFVar1 = GetProcAddress(DAT_21159364,"DirectSoundEnumerateA");
    _DAT_2115936c = pFVar1;
    if ((DAT_21159368 != (FARPROC)0x0) && (pFVar1 != (FARPROC)0x0)) goto LAB_2112cecd;
    uVar2 = FreeLibrary(DAT_21159364);
  }
  DAT_21159360 = DAT_21159360 + -1;
  return uVar2 & 0xffffff00;
}



/* ===== 2112cee0  FUN_2112cee0  size=132 ===== */

void FUN_2112cee0(void)

{
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if ((DAT_21159360 != 0) && (DAT_21159360 = DAT_21159360 + -1, DAT_21159360 == 0)) {
    DAT_21159368 = 0;
    FreeLibrary(DAT_21159364);
    DAT_21159364 = (HMODULE)0x0;
  }
  Sleep(1);
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  return;
}



/* ===== 2112cf70  FUN_2112cf70  size=262 ===== */

/* WARNING: Removing unreachable block (ram,0x2112d020) */
/* WARNING: Removing unreachable block (ram,0x2112d028) */
/* WARNING: Removing unreachable block (ram,0x2112d047) */
/* WARNING: Removing unreachable block (ram,0x2112d049) */
/* WARNING: Removing unreachable block (ram,0x2112d04e) */
/* WARNING: Removing unreachable block (ram,0x2112d050) */

undefined4 __cdecl FUN_2112cf70(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int *unaff_ESI;
  uint *puVar4;
  uint uStack_24;
  undefined1 auStack_20 [12];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_14 = 0x14;
  (**(code **)(*unaff_ESI + 0xc))();
  do {
    iVar2 = (**(code **)(*unaff_ESI + 0x2c))();
    if (iVar2 != -0x7787ff6a) {
      if (iVar2 != 0) {
        return 0;
      }
      if ((&uStack_24 != (uint *)0x0) && (auStack_20 != (undefined1 *)0x0)) {
        bVar1 = (param_1 == 0x10) - 1;
        puVar4 = &uStack_24;
        for (uVar3 = (uint)auStack_20 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar4 = CONCAT22(CONCAT11(bVar1,bVar1),CONCAT11(bVar1,bVar1)) & 0x80808080;
          puVar4 = puVar4 + 1;
        }
        for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
          *(byte *)puVar4 = bVar1 & 0x80;
          puVar4 = (uint *)((int)puVar4 + 1);
        }
      }
      (**(code **)(*unaff_ESI + 0x4c))();
      return 1;
    }
    iVar2 = (**(code **)(*unaff_ESI + 0x50))();
  } while (-1 < iVar2);
  return 0;
}



/* ===== 2112d080  FUN_2112d080  size=1540 ===== */

undefined4 FUN_2112d080(void)

{
  int *piVar1;
  code *pcVar2;
  ushort uVar3;
  int in_EAX;
  BOOL BVar4;
  HWND pHVar5;
  int iVar6;
  undefined4 *unaff_ESI;
  short sVar7;
  undefined4 *unaff_EDI;
  undefined4 *puVar8;
  bool bVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  undefined4 *puVar13;
  int *local_98;
  int local_94;
  short sStack_74;
  short sStack_72;
  uint uStack_70;
  undefined4 uStack_6c;
  short sStack_68;
  uint uStack_66;
  
  if ((*(HWND *)(in_EAX + 0xb0) == (HWND)0x0) ||
     (BVar4 = IsWindow(*(HWND *)(in_EAX + 0xb0)), BVar4 == 0)) {
    pHVar5 = _AIL_HWND_0();
    *(HWND *)(in_EAX + 0xb0) = pHVar5;
  }
  if (DAT_211566f0 == 0) {
    bVar9 = false;
    local_94 = 1;
  }
  else {
    bVar9 = *(int *)(in_EAX + 0x100) == 0;
    local_94 = 4;
  }
  local_98 = (int *)(in_EAX + 0xa0);
  piVar1 = (int *)(in_EAX + 0xac);
  do {
    piVar12 = (int *)*piVar1;
    if (piVar12 != (int *)0x0) {
      (**(code **)(*piVar12 + 8))(piVar12);
      *piVar1 = 0;
    }
    piVar12 = (int *)*local_98;
    if (piVar12 != (int *)0x0) {
      (**(code **)(*piVar12 + 8))(piVar12);
      *local_98 = 0;
    }
    if (DAT_21156710 != 0) {
      ReleaseMutex(DAT_21159230);
    }
    pcVar2 = DAT_211566f8;
    if (DAT_21156710 != 0) {
      while (DAT_21159230 == (HANDLE)0x0) {
        DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
      }
      WaitForSingleObject(DAT_21159230,0xffffffff);
    }
    if (pcVar2 == (code *)0x0) {
      if (DAT_21156710 != 0) {
        ReleaseMutex(DAT_21159230);
      }
      puVar13 = (undefined4 *)0x0;
      iVar6 = (*DAT_21159368)(*(undefined4 *)(in_EAX + 0x9c),local_98);
      if (iVar6 < 0) {
        if (DAT_21156710 != 0) {
          while (DAT_21159230 == (HANDLE)0x0) {
            DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
          }
          WaitForSingleObject(DAT_21159230,0xffffffff);
        }
        _AIL_set_error_4("DirectSoundCreate() failed.");
        return 0;
      }
      piVar12 = local_98;
      if (DAT_21156710 != 0) {
        while (DAT_21159230 == (HANDLE)0x0) {
          DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
        }
LAB_2112d1fe:
        WaitForSingleObject(DAT_21159230,0xffffffff);
        piVar12 = local_98;
      }
    }
    else {
      if (DAT_21156710 != 0) {
        ReleaseMutex(DAT_21159230);
      }
      puVar13 = (undefined4 *)0x0;
      iVar6 = (*pcVar2)(*(undefined4 *)(in_EAX + 0x9c),local_98);
      if (iVar6 < 0) {
        if (DAT_21156710 != 0) {
          while (DAT_21159230 == (HANDLE)0x0) {
            DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
          }
          WaitForSingleObject(DAT_21159230,0xffffffff);
        }
        _AIL_set_error_4("DirectSoundCreate() custom handler failed.");
        return 0;
      }
      piVar12 = local_98;
      if (DAT_21156710 != 0) {
        while (DAT_21159230 == (HANDLE)0x0) {
          DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
        }
        goto LAB_2112d1fe;
      }
    }
    puVar8 = &uStack_6c;
    for (iVar6 = 0x18; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
    piVar11 = (int *)*unaff_ESI;
    puVar8 = &uStack_6c;
    *(undefined4 *)(in_EAX + 0xa8) = 0;
    uStack_6c = 0x60;
    iVar6 = (**(code **)(*piVar11 + 0x10))();
    if (iVar6 == 0) {
      *(uint *)(in_EAX + 0xa8) = uStack_70 >> 5 & 1;
    }
    if ((*(int *)(in_EAX + 0xa8) != 0) && (unaff_EDI == (undefined4 *)&DAT_00000004)) {
      unaff_EDI = (undefined4 *)0x2;
    }
    if (DAT_21156710 != 0) {
      ReleaseMutex(DAT_21159230);
    }
    piVar10 = (int *)*puVar13;
    puVar13 = unaff_EDI;
    iVar6 = (**(code **)(*piVar10 + 0x18))(piVar10,*(undefined4 *)(in_EAX + 0xb0));
    if (iVar6 < 0) {
      (**(code **)(*(int *)*puVar8 + 8))((int *)*puVar8);
      if (DAT_21156710 != 0) {
        while (DAT_21159230 == (HANDLE)0x0) {
          DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
        }
        WaitForSingleObject(DAT_21159230,0xffffffff);
      }
      _AIL_set_error_4("SetCooperativeLevel() failed.");
      return 0;
    }
    if (DAT_21156710 != 0) {
      while (DAT_21159230 == (HANDLE)0x0) {
        DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
      }
      WaitForSingleObject(DAT_21159230,0xffffffff);
    }
    *(undefined4 **)(in_EAX + 0xa4) = unaff_EDI;
    unaff_EDI = (undefined4 *)0x14;
    unaff_ESI = (undefined4 *)0x1;
    if (DAT_211566f4 != 0) {
      unaff_ESI = (undefined4 *)0x11;
    }
    local_98 = (int *)0x0;
    if (DAT_21156710 != 0) {
      ReleaseMutex(DAT_21159230);
    }
    iVar6 = (**(code **)(*(int *)*puVar8 + 0xc))((int *)*puVar8,&stack0xffffff58,piVar12,0);
    if (iVar6 < 0) {
      (**(code **)(*(int *)*puVar8 + 8))((int *)*puVar8);
      if (DAT_21156710 != 0) {
        while (DAT_21159230 == (HANDLE)0x0) {
          DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
        }
        WaitForSingleObject(DAT_21159230,0xffffffff);
      }
      _AIL_set_error_4("CreateSoundBuffer() failed on primary buffer.");
      return 0;
    }
    if (DAT_21156710 != 0) {
      while (DAT_21159230 == (HANDLE)0x0) {
        DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
      }
      WaitForSingleObject(DAT_21159230,0xffffffff);
    }
    if (piVar11 != (int *)0x0) {
      *(undefined2 *)(in_EAX + 0x8c) = 1;
      *(uint *)(in_EAX + 0x94) = (uint)*(ushort *)(in_EAX + 0x98) * *(int *)(in_EAX + 0x90);
      if (DAT_21156710 != 0) {
        ReleaseMutex(DAT_21159230);
      }
      iVar6 = (**(code **)(*(int *)*puVar13 + 0x38))((int *)*puVar13,(undefined2 *)(in_EAX + 0x8c));
      if (iVar6 < 0) {
        (**(code **)(*(int *)*piVar10 + 8))((int *)*piVar10);
        if (DAT_21156710 != 0) {
          while (DAT_21159230 == (HANDLE)0x0) {
            DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
          }
          WaitForSingleObject(DAT_21159230,0xffffffff);
        }
        _AIL_set_error_4("SetFormat() failed on primary buffer.");
        return 0;
      }
      if (DAT_21156710 != 0) {
        while (DAT_21159230 == (HANDLE)0x0) {
          DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
        }
        WaitForSingleObject(DAT_21159230,0xffffffff);
      }
    }
    (**(code **)(*(int *)*puVar13 + 0x14))((int *)*puVar13,&stack0xffffff5c,0x12,0);
    sVar7 = (short)uStack_66;
    if (((((sStack_72 == *(short *)(in_EAX + 0x8e)) && (uStack_70 == *(uint *)(in_EAX + 0x90))) &&
         (sStack_68 == *(short *)(in_EAX + 0x98))) &&
        ((sVar7 == *(short *)(in_EAX + 0x9a) && (sStack_74 == *(short *)(in_EAX + 0x8c))))) ||
       ((*(int *)(in_EAX + 0x100) != 0 || (bVar9)))) {
      *(short *)(in_EAX + 0x8e) = sStack_72;
      *(uint *)(in_EAX + 0x90) = uStack_70;
      *(short *)(in_EAX + 0x9a) = sVar7;
      *(undefined2 *)(in_EAX + 0x8c) = 1;
      uVar3 = ((sVar7 == 0x10) + 1) * ((sStack_72 == 2) + 1);
      *(ushort *)(in_EAX + 0x98) = uVar3;
      *(uint *)(in_EAX + 0x94) = uVar3 * uStack_70;
      if (local_94 == 4) {
        FUN_2112cf70(uStack_66 & 0xffff);
      }
      if (DAT_21156710 != 0) {
        ReleaseMutex(DAT_21159230);
      }
      (**(code **)(*(int *)*piVar1 + 0x30))((int *)*piVar1,0,0,1);
      if (DAT_21156710 != 0) {
        while (DAT_21159230 == (HANDLE)0x0) {
          DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
        }
        WaitForSingleObject(DAT_21159230,0xffffffff);
      }
      return 1;
    }
    bVar9 = true;
    local_94 = 2;
  } while( true );
}



/* ===== 2112d690  FUN_2112d690  size=212 ===== */

undefined4 FUN_2112d690(void)

{
  int in_EAX;
  int iVar1;
  undefined4 unaff_EDI;
  
  if (in_EAX == 0) {
    return 0;
  }
  *(undefined4 *)(in_EAX + 0xb0) = unaff_EDI;
  if (*(int *)(in_EAX + 0xa0) != 0) {
    if (DAT_21156710 != 0) {
      ReleaseMutex(DAT_21159230);
    }
    iVar1 = (**(code **)(**(int **)(in_EAX + 0xa0) + 0x18))
                      (*(int **)(in_EAX + 0xa0),*(undefined4 *)(in_EAX + 0xb0),
                       *(undefined4 *)(in_EAX + 0xa4));
    if (iVar1 < 0) {
      if (DAT_21156710 != 0) {
        while (DAT_21159230 == (HANDLE)0x0) {
          DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
        }
        WaitForSingleObject(DAT_21159230,0xffffffff);
      }
      _AIL_set_error_4("SetCooperativeLevel() failed.");
      return 0;
    }
    if (DAT_21156710 != 0) {
      while (DAT_21159230 == (HANDLE)0x0) {
        DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
      }
      WaitForSingleObject(DAT_21159230,0xffffffff);
    }
  }
  DAT_211591ac = unaff_EDI;
  return 1;
}



/* ===== 2112d770  FUN_2112d770  size=17 ===== */

void FUN_2112d770(void)

{
  if (DAT_211566a8 != 0) {
    LOCK();
    DAT_211591c0 = DAT_211591c0 + -1;
    UNLOCK();
  }
  return;
}



/* ===== 2112d790  FUN_2112d790  size=147 ===== */

void FUN_2112d790(void)

{
  int iVar1;
  int *piVar2;
  int unaff_ESI;
  
  if (DAT_211566a8 != 0) {
    LOCK();
    DAT_211591c0 = DAT_211591c0 + 1;
    UNLOCK();
  }
  LOCK();
  DAT_21159354 = DAT_21159354 + 1;
  UNLOCK();
  iVar1 = *(int *)(unaff_ESI + 0xc4);
  *(undefined4 *)(unaff_ESI + 0x30) = 0;
  *(undefined4 *)(unaff_ESI + 0xc4) = 1;
  *(undefined4 *)(unaff_ESI + 0x68) = 0;
  if (iVar1 == 0) {
    piVar2 = *(int **)(unaff_ESI + 0xdc);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      *(undefined4 *)(unaff_ESI + 0xdc) = 0;
    }
    piVar2 = *(int **)(unaff_ESI + 0xac);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      *(undefined4 *)(unaff_ESI + 0xac) = 0;
    }
    piVar2 = *(int **)(unaff_ESI + 0xa0);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      *(undefined4 *)(unaff_ESI + 0xa0) = 0;
    }
  }
  FUN_2112cee0();
  LOCK();
  DAT_21159354 = DAT_21159354 + -1;
  UNLOCK();
  if (DAT_211566a8 != 0) {
    LOCK();
    DAT_211591c0 = DAT_211591c0 + -1;
    UNLOCK();
  }
  return;
}



/* ===== 2112d830  FUN_2112d830  size=64 ===== */

MMRESULT __fastcall FUN_2112d830(undefined4 param_1,UINT_PTR param_2,int param_3,UINT param_4)

{
  char cVar1;
  LPWAVEOUTCAPSA in_EAX;
  MMRESULT MVar2;
  CHAR *pCVar3;
  char *pcVar4;
  
  if (DAT_2115669c != 0) {
    MVar2 = waveOutGetDevCapsA(param_2,in_EAX,param_4);
    return MVar2;
  }
  pcVar4 = "Emulated DirectSound - MSS Mixer";
  if (*(int *)(param_3 + 0xa8) == 0) {
    pcVar4 = "DirectSound - MSS Mixer";
  }
  pCVar3 = in_EAX->szPname;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    *pCVar3 = cVar1;
    pCVar3 = pCVar3 + 1;
  } while (cVar1 != '\0');
  return 0;
}



/* ===== 2112d870  FUN_2112d870  size=144 ===== */

undefined4 FUN_2112d870(void)

{
  int iVar1;
  int *unaff_ESI;
  undefined4 *puStack_28;
  int *piStack_24;
  int *piStack_1c;
  undefined1 *puStack_18;
  undefined1 local_8 [4];
  int local_4;
  
  puStack_18 = local_8;
  piStack_1c = &local_4;
  piStack_24 = (int *)0x2112d884;
  iVar1 = (**(code **)(*unaff_ESI + 0x10))();
  while( true ) {
    if (iVar1 < 0) {
      return 0;
    }
    piStack_24 = (int *)&stack0xffffffe8;
    puStack_28 = &stack0xffffffe4;
    (**(code **)(*unaff_ESI + 0x10))();
    (**(code **)(*unaff_ESI + 0x10))();
    if (((uint)((int)&puStack_28 - (int)puStack_28) < 0x400) &&
       ((uint)((int)&piStack_24 - (int)unaff_ESI) < 0x400)) break;
    iVar1 = (**(code **)(*unaff_ESI + 0x10))();
  }
  *unaff_ESI = (int)&puStack_28;
  *piStack_1c = (int)&piStack_24;
  return 1;
}



/* ===== 2112d900  FUN_2112d900  size=1150 ===== */

MMRESULT __thiscall
FUN_2112d900(void *this,LPHWAVEOUT param_1,LPCWAVEFORMATEX param_2,DWORD_PTR param_3,
            DWORD_PTR param_4,DWORD param_5)

{
  undefined4 *puVar1;
  int *piVar2;
  UINT in_EAX;
  MMRESULT MVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int local_2c4;
  undefined4 local_2c0;
  int local_2bc;
  uint local_2b8;
  int local_2b4;
  void *pvStack_2ac;
  
  if (DAT_2115669c != 0) {
    if (DAT_21156710 != 0) {
      ReleaseMutex(DAT_21159230);
    }
    MVar3 = waveOutOpen(param_1,in_EAX,param_2,param_3,param_4,param_5);
    if (DAT_21156710 != 0) {
      while (DAT_21159230 == (HANDLE)0x0) {
        DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
      }
      WaitForSingleObject(DAT_21159230,0xffffffff);
    }
    return MVar3;
  }
  if (*(int *)((int)this + 0xd8) != 0) {
    _AIL_set_error_4("DirectSound already initialized.");
    return 1;
  }
  if (DAT_211566a8 != 0) {
    LOCK();
    DAT_211591c0 = DAT_211591c0 + 1;
    UNLOCK();
  }
  puVar1 = (undefined4 *)((int)this + 0xdc);
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0xe0) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  uVar4 = FUN_2112cdf0();
  if ((char)uVar4 == '\0') {
    _AIL_set_error_4("The DirectSound DLL could not be loaded.");
    if (DAT_211566a8 != 0) {
      LOCK();
      DAT_211591c0 = DAT_211591c0 + -1;
      UNLOCK();
    }
    return 1;
  }
  if ((in_EAX == 0xffffffff) || (in_EAX == 0xffff)) {
    in_EAX = 0;
  }
  *(UINT *)((int)this + 0x9c) = in_EAX;
  iVar5 = FUN_2112d080();
  if (iVar5 == 0) {
    FUN_2112d790();
    if (DAT_211566a8 != 0) {
      LOCK();
      DAT_211591c0 = DAT_211591c0 + -1;
      UNLOCK();
    }
    return 1;
  }
  if ((DAT_211566f0 == 0) || (*(int *)((int)this + 0xa8) != 0)) {
    *(int *)((int)this + 0xe8) = DAT_211566ec;
    if (*(int *)((int)this + 0xe8) < DAT_21156708 * 3) {
      *(int *)((int)this + 0xe8) = DAT_21156708 * 3;
    }
    iVar5 = (int)(((longlong)*(int *)((int)this + 0x94) * (longlong)DAT_211566e8 & 0xffffffffU) /
                 1000);
    *(int *)((int)this + 0xec) = iVar5;
    if (*(int *)((int)this + 0xa8) != 0) {
      *(int *)((int)this + 0xec) = iVar5 * 2;
    }
    uVar6 = *(int *)((int)this + 0xec) + 0xfU & 0xfffffff0;
    local_2bc = *(int *)((int)this + 0xe8) * uVar6;
    *(uint *)((int)this + 0xec) = uVar6;
    local_2b8 = 0;
    *(int *)((int)this + 0xe4) = local_2bc;
    local_2b4 = (int)this + 0x8c;
    local_2c4 = 0x14;
    local_2c0 = 0x18000;
    if (DAT_21156710 != 0) {
      ReleaseMutex(DAT_21159230);
    }
    iVar5 = (**(code **)(**(int **)((int)this + 0xa0) + 0xc))
                      (*(int **)((int)this + 0xa0),&local_2c4,puVar1,0);
    if (iVar5 < 0) {
      if (DAT_21156710 != 0) {
        while (DAT_21159230 == (HANDLE)0x0) {
          DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
        }
        WaitForSingleObject(DAT_21159230,0xffffffff);
      }
      FUN_2112d790();
      _AIL_set_error_4("Could not create secondary buffer");
      FUN_2112d770();
      return 1;
    }
    if (DAT_21156710 != 0) {
      while (DAT_21159230 == (HANDLE)0x0) {
        DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
      }
      WaitForSingleObject(DAT_21159230,0xffffffff);
    }
    *(undefined4 *)((int)this + 0xe0) = *puVar1;
    pvStack_2ac = this;
    FUN_2112de90();
  }
  else {
    piVar2 = *(int **)((int)this + 0xac);
    local_2c0 = 0;
    local_2bc = 0;
    local_2b8 = 0;
    local_2b4 = 0;
    *(int **)((int)this + 0xe0) = piVar2;
    local_2c4 = 0x14;
    (**(code **)(*piVar2 + 0xc))(piVar2,&local_2c4);
    *(int *)((int)this + 0xe4) = local_2c4;
    iVar7 = (int)(((longlong)*(int *)((int)this + 0x94) * (longlong)DAT_211566e8 & 0xffffffffU) /
                 1000);
    iVar5 = local_2c4 / iVar7;
    *(int *)((int)this + 0xec) = iVar7;
    *(int *)((int)this + 0xe8) = iVar5;
    if (1 < iVar5) {
      do {
        uVar6 = *(int *)((int)this + 0xe4) / *(int *)((int)this + 0xe8);
        *(uint *)((int)this + 0xec) = uVar6;
        if ((uVar6 & *(ushort *)((int)this + 0x98) - 1) == 0) {
          if (uVar6 * *(int *)((int)this + 0xe8) - *(int *)((int)this + 0xe4) == 0) break;
          *(int *)((int)this + 0xe8) = *(int *)((int)this + 0xe8) + -1;
        }
        else {
          *(int *)((int)this + 0xe8) = *(int *)((int)this + 0xe8) + -1;
        }
      } while (1 < *(int *)((int)this + 0xe8));
    }
    if (*(int *)((int)this + 0xe8) < 2) {
      *(undefined4 *)((int)this + 0xe8) = 2;
      *(int *)((int)this + 0xec) = *(int *)((int)this + 0xe4) / 2;
    }
  }
  iVar5 = FUN_2112d870();
  if (iVar5 != 0) {
    iVar5 = local_2b8 / *(uint *)((int)this + 0xec) + 1;
    *(int *)((int)this + 0xf0) = iVar5;
    *(int *)((int)this + 0xf4) = iVar5;
    *(int *)((int)this + 0xfc) = DAT_211566e8 * DAT_211566ec;
    *(undefined4 *)((int)this + 0xd8) = 1;
    if (DAT_211566a8 != 0) {
      LOCK();
      DAT_211591c0 = DAT_211591c0 + -1;
      UNLOCK();
    }
    return 0;
  }
  FUN_2112d790();
  _AIL_set_error_4("Could not get buffer position");
  if (DAT_211566a8 != 0) {
    LOCK();
    DAT_211591c0 = DAT_211591c0 + -1;
    UNLOCK();
  }
  return 1;
}



/* ===== 2112dd90  FUN_2112dd90  size=61 ===== */

MMRESULT __cdecl FUN_2112dd90(HWAVEOUT param_1)

{
  int in_EAX;
  MMRESULT MVar1;
  
  if (DAT_2115669c != 0) {
    MVar1 = waveOutClose(param_1);
    return MVar1;
  }
  if (*(int *)(in_EAX + 0xd8) == 0) {
    return 1;
  }
  FUN_2112d790();
  *(undefined4 *)(in_EAX + 0xd8) = 0;
  return 0;
}



/* ===== 2112ddd0  FUN_2112ddd0  size=190 ===== */

MMRESULT __cdecl FUN_2112ddd0(HWAVEOUT param_1)

{
  MMRESULT MVar1;
  int iVar2;
  int unaff_ESI;
  
  if (DAT_2115669c == 0) {
    if (DAT_211566a8 != 0) {
      LOCK();
      DAT_211591c0 = DAT_211591c0 + 1;
      UNLOCK();
    }
    while (iVar2 = (**(code **)(**(int **)(unaff_ESI + 0xe0) + 0x48))(*(int **)(unaff_ESI + 0xe0)),
          iVar2 == -0x7787ff6a) {
      (**(code **)(**(int **)(unaff_ESI + 0xe0) + 0x50))(*(int **)(unaff_ESI + 0xe0));
      if (DAT_21156710 != 0) {
        ReleaseMutex(DAT_21159230);
      }
      Sleep(10);
      if (DAT_21156710 != 0) {
        while (DAT_21159230 == (HANDLE)0x0) {
          DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
        }
        WaitForSingleObject(DAT_21159230,0xffffffff);
      }
    }
    if (DAT_211566a8 != 0) {
      LOCK();
      DAT_211591c0 = DAT_211591c0 + -1;
      UNLOCK();
    }
    return 0;
  }
  MVar1 = waveOutReset(param_1);
  *(undefined4 *)(unaff_ESI + 0x370) = 0;
  return MVar1;
}



/* ===== 2112de90  FUN_2112de90  size=292 ===== */

void FUN_2112de90(void)

{
  uint *puVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  
  iVar2 = *(int *)(in_EAX + 4);
  *(undefined4 *)(iVar2 + 0x70) = 0;
  if (*(int *)(iVar2 + 0x30) == 0) {
    *(undefined4 *)(iVar2 + 0x30) = 1;
    if (DAT_2115669c == 0) {
      if (DAT_211566a8 != 0) {
        LOCK();
        DAT_211591c0 = DAT_211591c0 + 1;
        UNLOCK();
      }
      FUN_2112cf70((uint)*(ushort *)(iVar2 + 0x9a));
      while (iVar3 = (**(code **)(**(int **)(iVar2 + 0xe0) + 0x30))(*(int **)(iVar2 + 0xe0),0,0,1),
            iVar3 == -0x7787ff6a) {
        (**(code **)(**(int **)(iVar2 + 0xe0) + 0x50))(*(int **)(iVar2 + 0xe0));
        if (DAT_21156710 != 0) {
          ReleaseMutex(DAT_21159230);
        }
        Sleep(10);
        if (DAT_21156710 != 0) {
          while (DAT_21159230 == (HANDLE)0x0) {
            DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
          }
          WaitForSingleObject(DAT_21159230,0xffffffff);
        }
      }
      if (iVar3 != 0) {
        _AIL_set_error_4("Could not start output buffer");
      }
      if (DAT_211566a8 != 0) {
        LOCK();
        DAT_211591c0 = DAT_211591c0 + -1;
        UNLOCK();
      }
    }
    else {
      iVar3 = *(int *)(iVar2 + 0x74);
      iVar4 = 0;
      if (0 < *(int *)(iVar2 + 0x78)) {
        do {
          puVar1 = (uint *)(*(int *)(iVar3 + 0xc) + 8);
          *puVar1 = *puVar1 | 1;
          iVar3 = *(int *)(*(int *)(iVar3 + 0xc) + 4);
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(iVar2 + 0x78));
      }
      if (DAT_211591b0 == 0) {
        FUN_2112f970();
        return;
      }
    }
  }
  return;
}



/* ===== 2112dfc0  FUN_2112dfc0  size=49 ===== */

void FUN_2112dfc0(void)

{
  int in_EAX;
  
  if (*(int *)(in_EAX + 0x30) != 0) {
    if (DAT_211591b0 == 0) {
      *(undefined4 *)(in_EAX + 0x30) = 0;
      FUN_2112ddd0(*(HWAVEOUT *)(in_EAX + 0x68));
      return;
    }
    *(undefined4 *)(in_EAX + 0x70) = 1;
  }
  return;
}



/* ===== 2112e000  FUN_2112e000  size=282 ===== */

void __cdecl FUN_2112e000(undefined4 param_1)

{
  int in_EAX;
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = _AIL_us_count_0();
  FUN_2112bd20();
  DAT_21159494 = *(int *)(in_EAX + 0x38);
  DAT_21159490 = *(int *)(in_EAX + 0x34);
  DAT_21159498 = 0;
  for (; DAT_21159494 != 0; DAT_21159494 = DAT_21159494 + -1) {
    if (*(int *)(DAT_21159490 + 8) == 4) {
      DAT_21159498 = DAT_21159498 + 1;
      FUN_2112c4b0(*(int *)(in_EAX + 0x3c));
    }
    DAT_21159490 = DAT_21159490 + 0x2a8;
  }
  *(int *)(in_EAX + 0x14) = DAT_21159498;
  FUN_2112c450(param_1);
  if (*(int *)(in_EAX + 0x14) == 0) {
    iVar3 = *(int *)(in_EAX + 0x18);
    *(int *)(in_EAX + 0x18) = iVar3 + 1;
    if ((((iVar3 == 3) && (*(int *)(in_EAX + 0x6c) != 0)) && (DAT_2115669c != 0)) &&
       (*(int *)(in_EAX + 0x30) != 0)) {
      if (DAT_211591b0 == 0) {
        *(undefined4 *)(in_EAX + 0x30) = 0;
        FUN_2112ddd0(*(HWAVEOUT *)(in_EAX + 0x68));
      }
      else {
        *(undefined4 *)(in_EAX + 0x70) = 1;
      }
    }
  }
  else {
    *(undefined4 *)(in_EAX + 0x18) = 0;
  }
  uVar2 = _AIL_us_count_0();
  if (uVar2 < uVar1) {
    iVar3 = (uVar2 - uVar1) + -1;
  }
  else {
    iVar3 = uVar2 - uVar1;
  }
  uVar1 = *(int *)(in_EAX + 0x110) + iVar3;
  *(uint *)(in_EAX + 0x110) = uVar1;
  if (10000000 < uVar1) {
    *(int *)(in_EAX + 0x114) = *(int *)(in_EAX + 0x114) + uVar1 / 1000;
    *(uint *)(in_EAX + 0x110) = uVar1 % 1000;
  }
  return;
}



/* ===== 2112e120  FUN_2112e120  size=343 ===== */

void FUN_2112e120(void)

{
  uint *puVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  LPWAVEHDR pwVar5;
  LPWAVEHDR pwVar6;
  LPWAVEHDR pwVar7;
  
  if ((DAT_21159354 == 0) && (DAT_2115669c != 0)) {
    LOCK();
    DAT_21159358 = DAT_21159358 + 1;
    UNLOCK();
    if (DAT_21159358 == 1) {
      LOCK();
      DAT_211591c0 = DAT_211591c0 + 1;
      UNLOCK();
      for (iVar4 = DAT_211591b4; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0xcc)) {
        if (*(int *)(iVar4 + 0x70) != 0) {
          *(undefined4 *)(iVar4 + 0x70) = 0;
          *(undefined4 *)(iVar4 + 0x30) = 0;
          FUN_2112ddd0(*(HWAVEOUT *)(iVar4 + 0x68));
        }
        if (*(int *)(iVar4 + 0x30) != 0) {
          pwVar6 = *(LPWAVEHDR *)(iVar4 + 0x74);
          pwVar5 = pwVar6;
          do {
            if (((pwVar5->dwFlags & 1) == 0) && ((*(byte *)(pwVar5->dwUser + 8) & 1) == 0)) break;
            pwVar5 = *(LPWAVEHDR *)(pwVar5->dwUser + 4);
          } while (pwVar5 != pwVar6);
          if (((pwVar5->dwFlags & 1) != 0) || ((*(byte *)(pwVar5->dwUser + 8) & 1) != 0)) {
            FUN_2112e000(pwVar6->lpData);
            puVar3 = *(undefined4 **)(pwVar6->dwUser + 4);
            FUN_2112e000(*puVar3);
            puVar3 = *(undefined4 **)(puVar3[3] + 4);
            FUN_2112e000(*puVar3);
            FUN_2112e000(**(undefined4 **)(puVar3[3] + 4));
            pwVar5 = *(LPWAVEHDR *)(iVar4 + 0x74);
          }
          bVar2 = (byte)pwVar5->dwFlags;
          pwVar6 = pwVar5;
          while (((pwVar7 = pwVar6, (bVar2 & 1) == 0 && ((*(byte *)(pwVar6->dwUser + 8) & 1) == 0))
                 && (pwVar6 = *(LPWAVEHDR *)(pwVar6->dwUser + 4), pwVar7 = pwVar6, pwVar6 != pwVar5)
                 )) {
            bVar2 = (byte)pwVar6->dwFlags;
          }
          do {
            if (((pwVar6->dwFlags & 1) == 0) && ((*(byte *)(pwVar6->dwUser + 8) & 1) == 0)) break;
            puVar1 = (uint *)(pwVar6->dwUser + 8);
            *puVar1 = *puVar1 & 0xfffffffe;
            if (DAT_2115669c != 0) {
              waveOutWrite(*(HWAVEOUT *)(iVar4 + 0x68),pwVar6,0x20);
            }
            pwVar6 = *(LPWAVEHDR *)(pwVar6->dwUser + 4);
          } while (pwVar6 != pwVar7);
        }
      }
      LOCK();
      DAT_211591c0 = DAT_211591c0 + -1;
      UNLOCK();
    }
    LOCK();
    DAT_21159358 = DAT_21159358 + -1;
    UNLOCK();
  }
  return;
}



/* ===== 2112e2e0  FUN_2112e2e0  size=686 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2112e2e0(uint param_1)

{
  uint uVar1;
  DWORD DVar2;
  int iVar3;
  int iVar4;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = param_1;
  if ((DAT_21159354 == 0) && (*(int *)(param_1 + 0x30) != 0)) {
    LOCK();
    DAT_21159358 = DAT_21159358 + 1;
    UNLOCK();
    if (DAT_21159358 == 1) {
      LOCK();
      DAT_211591b0 = DAT_211591b0 + 1;
      UNLOCK();
      if (DAT_2115669c == 0) {
        if (DAT_211566a8 != 0) {
          LOCK();
          DAT_211591c0 = DAT_211591c0 + 1;
          UNLOCK();
        }
        FUN_2112d870();
        if (DAT_211566a8 != 0) {
          LOCK();
          DAT_211591c0 = DAT_211591c0 + -1;
          UNLOCK();
        }
        iVar4 = param_1 / *(uint *)(uVar1 + 0xec) + 1;
        if (iVar4 < *(int *)(uVar1 + 0xf4)) {
          *(int *)(uVar1 + 0xf0) = *(int *)(uVar1 + 0xf0) % *(int *)(uVar1 + 0xe8);
        }
        *(int *)(uVar1 + 0xf4) = iVar4;
        DVar2 = _AIL_ms_count_0();
        if ((*(int *)(uVar1 + 0xfc) < (int)(DVar2 - *(int *)(uVar1 + 0xf8))) ||
           (*(int *)(uVar1 + 0xf0) < iVar4)) {
          iVar3 = 0;
          *(int *)(uVar1 + 0xf0) = iVar4;
        }
        else {
          iVar3 = *(int *)(uVar1 + 0xf0) - iVar4;
        }
        *(DWORD *)(uVar1 + 0xf8) = DVar2;
        iVar4 = DAT_21156708;
        if (*(int *)(uVar1 + 0xa8) != 0) {
          iVar4 = DAT_21156708 * 2;
        }
        if (*(int *)(uVar1 + 0xe8) <= iVar4) {
          iVar4 = *(int *)(uVar1 + 0xe8) + -1;
        }
        if (iVar3 < iVar4) {
          iVar4 = iVar4 - iVar3;
          do {
            if (DAT_211566a8 != 0) {
              LOCK();
              DAT_211591c0 = DAT_211591c0 + 1;
              UNLOCK();
            }
            iVar3 = (**(code **)(**(int **)(uVar1 + 0xe0) + 0x2c))
                              (*(int **)(uVar1 + 0xe0),
                               ((*(int *)(uVar1 + 0xf0) + *(int *)(uVar1 + 0xe8)) %
                               *(int *)(uVar1 + 0xe8)) * *(int *)(uVar1 + 0xec),
                               *(int *)(uVar1 + 0xec),&param_1,&local_c,&local_8,&local_4,0);
            if (DAT_211566a8 != 0) {
              LOCK();
              DAT_211591c0 = DAT_211591c0 + -1;
              UNLOCK();
            }
            if (iVar3 == -0x7787ff6a) {
              if (DAT_211566a8 != 0) {
                LOCK();
                DAT_211591c0 = DAT_211591c0 + 1;
                UNLOCK();
              }
              (**(code **)(**(int **)(uVar1 + 0xe0) + 0x50))(*(int **)(uVar1 + 0xe0));
              if (DAT_211566a8 != 0) {
                LOCK();
                DAT_211591c0 = DAT_211591c0 + -1;
                UNLOCK();
              }
            }
            else if (iVar3 == 0) {
              FUN_2112e000(param_1);
              if (DAT_211566a8 != 0) {
                LOCK();
                DAT_211591c0 = DAT_211591c0 + 1;
                UNLOCK();
              }
              (**(code **)(**(int **)(uVar1 + 0xe0) + 0x4c))
                        (*(int **)(uVar1 + 0xe0),param_1,local_c,local_8,local_4);
              if (DAT_211566a8 != 0) {
                LOCK();
                DAT_211591c0 = DAT_211591c0 + -1;
                UNLOCK();
              }
            }
            iVar4 = iVar4 + -1;
            *(int *)(uVar1 + 0xf0) = *(int *)(uVar1 + 0xf0) + 1;
          } while (iVar4 != 0);
        }
      }
      else if (*(int *)(param_1 + 0x84) != *(int *)(param_1 + 0x80)) {
        do {
          iVar4 = *(int *)(*(int *)(uVar1 + 0x7c) + *(int *)(uVar1 + 0x84) * 4);
          _DAT_2115aca4 = (*(int *)(uVar1 + 0x84) + 1) % *(int *)(uVar1 + 0x78);
          *(int *)(uVar1 + 0x84) = _DAT_2115aca4;
          _DAT_2115aca0 =
               *(undefined4 **)
                (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(iVar4 + 0xc) + 4) +
                                                             0xc) + 4) + 0xc) + 4) + 0xc) + 4);
          FUN_2112e000(*_DAT_2115aca0);
        } while (*(int *)(uVar1 + 0x84) != *(int *)(uVar1 + 0x80));
      }
      LOCK();
      DAT_211591b0 = DAT_211591b0 + -1;
      UNLOCK();
    }
    LOCK();
    DAT_21159358 = DAT_21159358 + -1;
    UNLOCK();
    uVar1 = DAT_21159370 & 7;
    DAT_21159370 = DAT_21159370 + 1;
    if (uVar1 == 0) {
      FUN_2112e120();
    }
  }
  return;
}



/* ===== 2112e6d0  FUN_2112e6d0  size=2927 ===== */

MMRESULT FUN_2112e6d0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,LPWAVEHDR param_4)

{
  LPHWAVEOUT ppHVar1;
  int *piVar2;
  LPCWAVEFORMATEX pWVar3;
  byte bVar4;
  ushort uVar5;
  short sVar6;
  LPWAVEHDR pwVar7;
  bool bVar8;
  undefined4 *this;
  undefined4 uVar9;
  MMRESULT MVar10;
  uint uVar11;
  DWORD DVar12;
  DWORD DVar13;
  DWORD_PTR DVar14;
  LPSTR pCVar15;
  UINT_PTR UVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint extraout_EDX;
  uint uVar20;
  uint uVar21;
  undefined4 *puVar22;
  int *piVar23;
  HWAVEOUT pHVar24;
  undefined4 local_4;
  
  pwVar7 = param_4;
  if (param_4 != (LPWAVEHDR)0x0) {
    if (*(short *)&param_4->lpData != 1) {
      _AIL_set_error_4("Non-PCM wave data type not supported.");
      return 1;
    }
    uVar5 = *(ushort *)((int)&param_4->lpData + 2);
    if (((uVar5 == 0) || (2 < uVar5)) ||
       ((sVar6 = *(short *)((int)&param_4->dwUser + 2), sVar6 != 8 && (sVar6 != 0x10)))) {
      _AIL_set_error_4("Unsupported PCM data format.");
      return 1;
    }
  }
  this = (undefined4 *)_AIL_mem_alloc_lock_4(0x374);
  if (this == (undefined4 *)0x0) {
    _AIL_set_error_4("Could not allocate memory for driver descriptor.");
    return 7;
  }
  puVar22 = this;
  for (iVar17 = 0xdd; iVar17 != 0; iVar17 = iVar17 + -1) {
    *puVar22 = 0;
    puVar22 = puVar22 + 1;
  }
  *this = 0x47494448;
  *param_1 = this;
  uVar9 = _AIL_MMX_available_0(0,extraout_EDX);
  this[0x43] = uVar9;
  pWVar3 = (LPCWAVEFORMATEX)(this + 0x23);
  if (pwVar7 == (LPWAVEHDR)0x0) {
    pWVar3->wFormatTag = 1;
    *(undefined2 *)((int)this + 0x8e) = 2;
    this[0x24] = 0x5622;
    *(undefined2 *)(this + 0x26) = 2;
    *(undefined2 *)((int)this + 0x9a) = 8;
    this[0x25] = 0xac44;
    this[0x40] = 1;
  }
  else {
    *(LPSTR *)pWVar3 = pwVar7->lpData;
    this[0x24] = pwVar7->dwBufferLength;
    this[0x25] = pwVar7->dwBytesRecorded;
    this[0x26] = pwVar7->dwUser;
    this[0x40] = 0;
  }
  this[0x22] = param_3;
  ppHVar1 = (LPHWAVEOUT)(this + 0x1a);
  MVar10 = FUN_2112d900(this,ppHVar1,pWVar3,0x2112e5a0,0,0x30000);
  if (MVar10 != 0) {
    _AIL_set_error_4("waveOutOpen() failed.");
    _AIL_mem_free_lock_4((int)this);
    return MVar10;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = ppHVar1;
  }
  this[0x1c] = 0;
  this[0xc] = 0;
  this[0x31] = 0;
  this[6] = 0;
  this[0x1b] = 1;
  GetProfileStringA("MSS","Reset","None",&DAT_2115aca8,0x80);
  iVar17 = FUN_21109d50(&DAT_2115aca8,0x2114bc48);
  if (iVar17 == 0) {
    this[0x1b] = 1;
  }
  iVar17 = FUN_21109d50(&DAT_2115aca8,0x2114b690);
  if (iVar17 == 0) {
    this[0x1b] = 0;
  }
  this[3] = this[0x24];
  uVar11 = (uint)(*(ushort *)((int)this + 0x9a) >> 3);
  this[8] = (uint)*(ushort *)((int)this + 0x8e);
  this[9] = uVar11;
  if (uVar11 == 1) {
    local_4 = 0x80808080;
    iVar17 = this[8];
    this[7] = 0;
    this[4] = -(uint)(iVar17 != 1) & 2;
  }
  else {
    local_4 = 0;
    iVar17 = this[8];
    this[7] = 1;
    this[4] = (uint)(iVar17 != 1) * 2 + 1;
  }
  if (DAT_2115669c == 0) {
    this[0x19] = this[0x3b];
    iVar18 = (int)this[0x3b] / (int)this[9];
    this[10] = iVar18;
    this[0xb] = iVar18 / iVar17;
LAB_2112eba4:
    this[0xf] = this[10] << 2;
    iVar17 = _AIL_mem_alloc_lock_4(this[10] << 2);
    this[0x10] = iVar17;
    if (iVar17 == 0) {
      _AIL_set_error_4("Could not allocate build buffer.");
      pHVar24 = (HWAVEOUT)this[0x1a];
    }
    else {
      iVar17 = FUN_2112ab20();
      if (iVar17 == 0) {
        _AIL_set_error_4("Could not allocate reverb build buffer.");
        FUN_2112dd90((HWAVEOUT)this[0x1a]);
        _AIL_mem_free_lock_4(this[0x10]);
        _AIL_mem_free_lock_4((int)this);
        return 7;
      }
      iVar17 = DAT_21156664 * 0x2a8;
      this[0xe] = DAT_21156664;
      this[5] = 0;
      this[2] = 0x3f800000;
      this[0x42] = 0x3f800000;
      this[0x41] = 0x3f800000;
      iVar17 = _AIL_mem_alloc_lock_4(iVar17);
      this[0xd] = iVar17;
      if (iVar17 != 0) {
        iVar17 = 0;
        if (0 < (int)this[0xe]) {
          iVar18 = 0;
          do {
            puVar22 = (undefined4 *)(this[0xd] + iVar18);
            for (iVar19 = 0xaa; iVar19 != 0; iVar19 = iVar19 + -1) {
              *puVar22 = 0;
              puVar22 = puVar22 + 1;
            }
            *(undefined4 *)(iVar18 + this[0xd]) = 0x4d415348;
            *(undefined4 *)(iVar18 + 8 + this[0xd]) = 1;
            *(undefined4 **)(iVar18 + 4 + this[0xd]) = this;
            iVar17 = iVar17 + 1;
            iVar18 = iVar18 + 0x2a8;
          } while (iVar17 < (int)this[0xe]);
        }
        if (DAT_2115669c != 0) {
          iVar17 = DAT_2115668c / (int)this[0x19];
          this[0x1e] = iVar17;
          if (iVar17 < 4) {
            this[0x1e] = 4;
          }
          uVar9 = _AIL_mem_alloc_lock_4(this[0x1e] << 2);
          iVar17 = 0;
          this[0x1f] = uVar9;
          piVar2 = this + 0x1d;
          this[0x20] = 0;
          this[0x21] = 0;
          piVar23 = piVar2;
          if (0 < (int)this[0x1e]) {
            do {
              param_4 = (LPWAVEHDR)_AIL_mem_alloc_lock_4(0x20);
              *piVar23 = (int)param_4;
              if (param_4 == (LPWAVEHDR)0x0) {
                _AIL_set_error_4("Could not allocate WAVEHDR structures.");
                goto LAB_2112ed4e;
              }
              DVar14 = _AIL_mem_alloc_lock_4(0xc);
              param_4->dwUser = DVar14;
              if (param_4->dwUser == 0) {
                _AIL_set_error_4("Could not allocate HDR_USER structures.");
                goto LAB_2112ed4e;
              }
              *(undefined4 **)param_4->dwUser = this;
              piVar23 = (int *)(param_4->dwUser + 4);
              iVar17 = iVar17 + 1;
            } while (iVar17 < (int)this[0x1e]);
            if (iVar17 == -1) {
LAB_2112ed4e:
              param_4 = (LPWAVEHDR)*piVar2;
              while (param_4 != (LPWAVEHDR)0x0) {
                if (param_4->dwUser == 0) {
                  _AIL_mem_free_lock_4((int)param_4);
                  break;
                }
                pwVar7 = *(LPWAVEHDR *)(param_4->dwUser + 4);
                _AIL_mem_free_lock_4(param_4->dwUser);
                _AIL_mem_free_lock_4((int)param_4);
                param_4 = pwVar7;
              }
              _AIL_mem_free_lock_4(this[0x1f]);
              _AIL_mem_free_lock_4(this[0xd]);
              goto LAB_2112edd6;
            }
          }
          *piVar23 = *piVar2;
          param_4 = (LPWAVEHDR)*piVar2;
          iVar17 = 0;
          if (0 < (int)this[0x1e]) {
            do {
              pCVar15 = (LPSTR)_AIL_mem_alloc_lock_4(this[0x19]);
              param_4->lpData = pCVar15;
              if (param_4->lpData == (LPSTR)0x0) {
                _AIL_set_error_4("Could not allocate output buffer.");
                goto LAB_2112ee7c;
              }
              param_4->dwBufferLength = this[0x19];
              param_4->dwFlags = 0;
              param_4->dwLoops = 0;
              if (DAT_2115669c != 0) {
                waveOutPrepareHeader((HWAVEOUT)this[0x1a],param_4,0x20);
              }
              param_4 = *(LPWAVEHDR *)(param_4->dwUser + 4);
              iVar17 = iVar17 + 1;
            } while (iVar17 < (int)this[0x1e]);
            if (iVar17 == -1) {
LAB_2112ee7c:
              param_4 = (LPWAVEHDR)*piVar2;
              iVar17 = 0;
              if (0 < (int)this[0x1e]) {
                do {
                  if (param_4->lpData != (LPSTR)0x0) {
                    if (DAT_2115669c != 0) {
                      waveOutUnprepareHeader((HWAVEOUT)this[0x1a],param_4,0x20);
                    }
                    _AIL_mem_free_lock_4((int)param_4->lpData);
                  }
                  pwVar7 = *(LPWAVEHDR *)(param_4->dwUser + 4);
                  _AIL_mem_free_lock_4(param_4->dwUser);
                  _AIL_mem_free_lock_4((int)param_4);
                  iVar17 = iVar17 + 1;
                  param_4 = pwVar7;
                } while (iVar17 < (int)this[0x1e]);
              }
              _AIL_mem_free_lock_4(this[0x1f]);
              _AIL_mem_free_lock_4(this[0xd]);
              _AIL_mem_free_lock_4(this[0x10]);
              _AIL_mem_free_lock_4(this[0xcf]);
              if (DAT_2115669c != 0) {
                waveOutClose((HWAVEOUT)this[0x1a]);
                _AIL_mem_free_lock_4((int)this);
                return 7;
              }
              if (this[0x36] != 0) {
                FUN_2112d790();
                this[0x36] = 0;
                _AIL_mem_free_lock_4((int)this);
                return 7;
              }
              goto LAB_2112e92c;
            }
          }
        }
        if (DAT_211591b4 == (undefined4 *)0x0) {
          this[0x33] = 0;
          _AIL_primary_digital_driver_4((int)this);
          UVar16 = SetTimer((HWND)0x0,0,0x32,(TIMERPROC)&LAB_2112e280);
          this[0x32] = UVar16;
          if (UVar16 == 0) {
            if (DAT_211591b4 == (undefined4 *)0x0) {
              _AIL_release_timer_handle_4(this[1]);
            }
            if (DAT_2115669c != 0) {
              param_4 = (LPWAVEHDR)this[0x1d];
              iVar17 = 0;
              if (0 < (int)this[0x1e]) {
                do {
                  if (DAT_2115669c != 0) {
                    waveOutUnprepareHeader((HWAVEOUT)this[0x1a],param_4,0x20);
                  }
                  _AIL_mem_free_lock_4((int)param_4->lpData);
                  pwVar7 = *(LPWAVEHDR *)(param_4->dwUser + 4);
                  _AIL_mem_free_lock_4(param_4->dwUser);
                  _AIL_mem_free_lock_4((int)param_4);
                  iVar17 = iVar17 + 1;
                  param_4 = pwVar7;
                } while (iVar17 < (int)this[0x1e]);
              }
              _AIL_mem_free_lock_4(this[0x1f]);
            }
            _AIL_mem_free_lock_4(this[0xd]);
            _AIL_mem_free_lock_4(this[0x10]);
            _AIL_mem_free_lock_4(this[0xcf]);
            if (DAT_2115669c != 0) {
              waveOutClose((HWAVEOUT)this[0x1a]);
              _AIL_mem_free_lock_4((int)this);
              return 1;
            }
            goto LAB_2112f19a;
          }
        }
        else {
          this[0x33] = DAT_211591b4;
        }
        DAT_211591b4 = this;
        iVar17 = _AIL_register_timer_4(FUN_2112e2e0);
        this[1] = iVar17;
        if (iVar17 != -1) {
          this[0x48] = 0;
          this[0x62] = 0;
          this[0x7c] = 0;
          this[0x96] = 0;
          _RIB_enumerate_providers_12((byte *)"MSS mixer services",(uint *)0x0,(uint *)&param_4);
          _AIL_set_digital_driver_processor_12((int)this,1,0);
          pwVar7 = param_4;
          _AIL_set_digital_driver_processor_12((int)this,2,param_4);
          _AIL_set_digital_driver_processor_12((int)this,0,pwVar7);
          _AIL_set_digital_driver_processor_12((int)this,3,pwVar7);
          _AIL_set_timer_frequency_8(this[1],(uint)(1000 / (longlong)DAT_211566e8));
          _AIL_set_timer_user_8(this[1],this);
          _AIL_start_timer_4(this[1]);
          return 0;
        }
        _AIL_set_error_4("Out of timer handles.");
        if (DAT_2115669c != 0) {
          param_4 = (LPWAVEHDR)this[0x1d];
          iVar17 = 0;
          if (0 < (int)this[0x1e]) {
            do {
              if (DAT_2115669c != 0) {
                waveOutUnprepareHeader((HWAVEOUT)this[0x1a],param_4,0x20);
              }
              _AIL_mem_free_lock_4((int)param_4->lpData);
              pwVar7 = *(LPWAVEHDR *)(param_4->dwUser + 4);
              _AIL_mem_free_lock_4(param_4->dwUser);
              _AIL_mem_free_lock_4((int)param_4);
              iVar17 = iVar17 + 1;
              param_4 = pwVar7;
            } while (iVar17 < (int)this[0x1e]);
          }
          _AIL_mem_free_lock_4(this[0x1f]);
        }
        KillTimer((HWND)0x0,this[0x32]);
        _AIL_mem_free_lock_4(this[0xd]);
        _AIL_mem_free_lock_4(this[0x10]);
        _AIL_mem_free_lock_4(this[0xcf]);
        if (DAT_2115669c != 0) {
          waveOutClose((HWAVEOUT)this[0x1a]);
          _AIL_mem_free_lock_4((int)this);
          return 1;
        }
LAB_2112f19a:
        if (this[0x36] != 0) {
          FUN_2112d790();
          this[0x36] = 0;
        }
        _AIL_mem_free_lock_4((int)this);
        return 1;
      }
      _AIL_set_error_4("Could not allocate SAMPLE structures.");
LAB_2112edd6:
      _AIL_mem_free_lock_4(this[0x10]);
      _AIL_mem_free_lock_4(this[0xcf]);
      pHVar24 = (HWAVEOUT)this[0x1a];
    }
  }
  else {
    param_4 = (LPWAVEHDR)_AIL_mem_alloc_lock_4(0x20);
    if (param_4 == (LPWAVEHDR)0x0) {
      _AIL_set_error_4("Could not allocate memory for test WAVEHDR.");
      pHVar24 = *ppHVar1;
    }
    else {
      param_4->lpData = (LPSTR)&local_4;
      param_4->dwBufferLength = 4;
      param_4->dwLoops = 0;
      param_4->dwFlags = 0;
      param_4->dwUser = 0;
      if (DAT_2115669c != 0) {
        waveOutPrepareHeader(*ppHVar1,param_4,0x20);
      }
      LOCK();
      DAT_21159354 = DAT_21159354 + 1;
      UNLOCK();
      this[0xdb] = 1;
      if (DAT_2115669c != 0) {
        waveOutWrite(*ppHVar1,param_4,0x20);
      }
      bVar8 = false;
      DVar12 = _AIL_ms_count_0();
      bVar4 = (byte)param_4->dwFlags;
      while ((bVar4 & 1) == 0) {
        DVar13 = _AIL_ms_count_0();
        if (DVar13 != DVar12) {
          bVar8 = true;
          break;
        }
        bVar4 = (byte)param_4->dwFlags;
      }
      if (DAT_21156710 != 0) {
        ReleaseMutex(DAT_21159230);
      }
      Sleep(1);
      FUN_2112ddd0((HWAVEOUT)this[0x1a]);
      DVar12 = _AIL_ms_count_0();
      if (DAT_2115669c != 0) {
        waveOutWrite((HWAVEOUT)this[0x1a],param_4,0x20);
      }
      if (!bVar8) {
        bVar4 = (byte)param_4->dwFlags;
        while ((bVar4 & 1) == 0) {
          DVar13 = _AIL_ms_count_0();
          if (0x2ee < DVar13 - DVar12) {
            bVar8 = true;
            break;
          }
          bVar4 = (byte)param_4->dwFlags;
        }
      }
      DVar13 = _AIL_ms_count_0();
      param_1 = (undefined4 *)(DVar13 - DVar12);
      if (param_1 < (undefined4 *)0x4c) {
        if (param_1 < (undefined4 *)0x14) {
          param_1 = (undefined4 *)0x14;
        }
      }
      else {
        param_1 = (undefined4 *)0x4b;
      }
      if (DAT_2115669c != 0) {
        waveOutUnprepareHeader((HWAVEOUT)this[0x1a],param_4,0x20);
      }
      FUN_2112ddd0((HWAVEOUT)this[0x1a]);
      Sleep(1);
      if (DAT_21156710 != 0) {
        while (DAT_21159230 == (HANDLE)0x0) {
          DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
        }
        WaitForSingleObject(DAT_21159230,0xffffffff);
      }
      this[0xdb] = 0;
      LOCK();
      DAT_21159354 = DAT_21159354 + -1;
      UNLOCK();
      _AIL_mem_free_lock_4((int)param_4);
      if (!bVar8) {
        uVar11 = (uint)(((longlong)(int)this[0x25] * (longlong)DAT_21156714 & 0xffffffffU) / 1000) &
                 0xfffffc00;
        if ((int)DAT_21156698 < (int)uVar11) {
          uVar11 = DAT_21156698;
        }
        uVar21 = this[0x24] * (int)param_1;
        param_4 = (LPWAVEHDR)(this[0x24] * 5);
        do {
          uVar21 = (int)&param_4->lpData + uVar21;
          uVar20 = uVar21 / 1000 + 3 & 0xfffffffc;
          iVar17 = uVar20 * this[8];
          iVar18 = iVar17 * this[9];
        } while (iVar18 < (int)uVar11);
        this[0xb] = uVar20;
        this[10] = iVar17;
        this[0x19] = iVar18;
        goto LAB_2112eba4;
      }
      _AIL_set_error_4("Broken waveOut driver - \'buffer done\' flag never set.");
      pHVar24 = (HWAVEOUT)this[0x1a];
    }
  }
  FUN_2112dd90(pHVar24);
LAB_2112e92c:
  _AIL_mem_free_lock_4((int)this);
  return 7;
}



/* ===== 2112f250  FUN_2112f250  size=1006 ===== */

void FUN_2112f250(void)

{
  LPWAVEHDR pwVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int iVar4;
  LPWAVEHDR pwh;
  
  if (in_EAX == 0) {
    return;
  }
  if (DAT_211591b4 == 0) {
    return;
  }
  FUN_21111990();
  LOCK();
  DAT_21159358 = DAT_21159358 + 1;
  UNLOCK();
  while (DAT_21159358 != 1) {
    Sleep(1);
  }
  DAT_21159358 = 1;
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  LOCK();
  DAT_21159354 = DAT_21159354 + 1;
  UNLOCK();
  *(undefined4 *)(in_EAX + 0x36c) = 1;
  if (*(int *)(in_EAX + 0xc4) == 0) {
    FUN_2112dfc0();
  }
  iVar2 = 0;
  iVar3 = DAT_211591d8;
  if (0 < *(int *)(in_EAX + 0x38)) {
    iVar4 = 0;
    do {
      if (*(int *)(*(int *)(in_EAX + 0x34) + 8 + iVar4) != 1) {
        _AIL_release_sample_handle_4(*(int *)(in_EAX + 0x34) + iVar4);
      }
      iVar2 = iVar2 + 1;
      iVar4 = iVar4 + 0x2a8;
      iVar3 = DAT_211591d8;
    } while (iVar2 < *(int *)(in_EAX + 0x38));
  }
  while (iVar3 != 0) {
    if (*(int *)(iVar3 + 0x38) == in_EAX) {
      _AIL_close_filter_4(iVar3);
      iVar3 = DAT_211591d8;
    }
    else {
      iVar3 = *(int *)(iVar3 + 0x44);
    }
  }
  _AIL_release_timer_handle_4(*(int *)(in_EAX + 4));
  if (in_EAX == DAT_211591b4) {
    DAT_211591b4 = *(int *)(in_EAX + 0xcc);
    if (DAT_211591b4 == 0) {
      KillTimer((HWND)0x0,*(UINT_PTR *)(in_EAX + 200));
    }
  }
  else {
    iVar2 = *(int *)(DAT_211591b4 + 0xcc);
    iVar3 = DAT_211591b4;
    while (iVar4 = iVar2, iVar4 != in_EAX) {
      if (iVar4 == 0) {
        LOCK();
        DAT_21159354 = DAT_21159354 + -1;
        UNLOCK();
        return;
      }
      iVar3 = iVar4;
      iVar2 = *(int *)(iVar4 + 0xcc);
    }
    *(undefined4 *)(iVar3 + 0xcc) = *(undefined4 *)(iVar4 + 0xcc);
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (*(int *)(in_EAX + 0xc4) == 0) {
    FUN_2112ddd0(*(HWAVEOUT *)(in_EAX + 0x68));
  }
  Sleep(1);
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (DAT_2115669c != 0) {
    iVar3 = 0;
    pwh = *(LPWAVEHDR *)(in_EAX + 0x74);
    if (0 < *(int *)(in_EAX + 0x78)) {
      do {
        if ((*(int *)(in_EAX + 0xc4) == 0) && (DAT_2115669c != 0)) {
          waveOutUnprepareHeader(*(HWAVEOUT *)(in_EAX + 0x68),pwh,0x20);
        }
        _AIL_mem_free_lock_4((int)pwh->lpData);
        pwVar1 = *(LPWAVEHDR *)(pwh->dwUser + 4);
        _AIL_mem_free_lock_4(pwh->dwUser);
        _AIL_mem_free_lock_4((int)pwh);
        iVar3 = iVar3 + 1;
        pwh = pwVar1;
      } while (iVar3 < *(int *)(in_EAX + 0x78));
    }
  }
  if (*(int *)(in_EAX + 0xc4) == 0) {
    if (DAT_2115669c == 0) {
      if (*(int *)(in_EAX + 0xd8) == 0) goto LAB_2112f4aa;
      FUN_2112d790();
      *(undefined4 *)(in_EAX + 0xd8) = 0;
    }
    else {
      waveOutClose(*(HWAVEOUT *)(in_EAX + 0x68));
    }
  }
  if (DAT_2115669c != 0) {
    _AIL_mem_free_lock_4(*(int *)(in_EAX + 0x7c));
  }
LAB_2112f4aa:
  DAT_2115922c = DAT_2115922c + 1;
  iVar3 = *(int *)(in_EAX + 0x34);
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar2 = FUN_21112290(), iVar2 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_mem_free_lock(0x%lX)\r\n",iVar3);
  }
  if (iVar3 != 0) {
    (*(code *)PTR_FUN_21155bb4)(iVar3);
  }
  iVar3 = *(int *)(in_EAX + 0x40);
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) &&
     ((DAT_211591b0 == 0 && (iVar2 = FUN_21112290(), iVar2 != 0)))) {
    _fprintf(DAT_2115c0fc,"AIL_mem_free_lock(0x%lX)\r\n",iVar3);
  }
  if (iVar3 != 0) {
    (*(code *)PTR_FUN_21155bb4)(iVar3);
  }
  iVar3 = *(int *)(in_EAX + 0x33c);
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) &&
     ((DAT_211591b0 == 0 && (iVar2 = FUN_21112290(), iVar2 != 0)))) {
    _fprintf(DAT_2115c0fc,"AIL_mem_free_lock(0x%lX)\r\n",iVar3);
  }
  if (iVar3 != 0) {
    (*(code *)PTR_FUN_21155bb4)(iVar3);
  }
  DAT_2115922c = DAT_2115922c + -1;
  LOCK();
  DAT_21159358 = DAT_21159358 + -1;
  UNLOCK();
  LOCK();
  DAT_21159354 = DAT_21159354 + -1;
  UNLOCK();
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  Sleep(1);
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar3 = FUN_21112290(), iVar3 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_mem_free_lock(0x%lX)\r\n");
  }
  (*(code *)PTR_FUN_21155bb4)();
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2112f640  FUN_2112f640  size=426 ===== */

undefined4 FUN_2112f640(void)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  LPWAVEHDR pwh;
  
  iVar3 = 0;
  if ((((in_EAX == 0) && (in_EAX = DAT_2115935c, DAT_2115935c == 0)) &&
      (in_EAX = DAT_211591b4, DAT_211591b4 == 0)) || (DAT_211591b4 == 0)) {
    return 0;
  }
  if (*(int *)(in_EAX + 0xc4) != 0) {
    return 1;
  }
  LOCK();
  DAT_21159354 = DAT_21159354 + 1;
  UNLOCK();
  *(undefined4 *)(in_EAX + 0x36c) = 1;
  FUN_2112dfc0();
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  FUN_2112ddd0(*(HWAVEOUT *)(in_EAX + 0x68));
  Sleep(1);
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  iVar2 = 0;
  if (0 < *(int *)(in_EAX + 0x38)) {
    iVar1 = 0;
    do {
      if (*(int *)(iVar1 + 8 + *(int *)(in_EAX + 0x34)) == 4) {
        *(undefined4 *)(iVar1 + 8 + *(int *)(in_EAX + 0x34)) = 0x10;
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x2a8;
    } while (iVar2 < *(int *)(in_EAX + 0x38));
  }
  if (DAT_2115669c != 0) {
    pwh = *(LPWAVEHDR *)(in_EAX + 0x74);
    iVar2 = DAT_2115669c;
    if (0 < *(int *)(in_EAX + 0x78)) {
      do {
        if (iVar2 != 0) {
          waveOutUnprepareHeader(*(HWAVEOUT *)(in_EAX + 0x68),pwh,0x20);
          iVar2 = DAT_2115669c;
        }
        pwh = *(LPWAVEHDR *)(pwh->dwUser + 4);
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(in_EAX + 0x78));
    }
    if (iVar2 != 0) {
      waveOutClose(*(HWAVEOUT *)(in_EAX + 0x68));
      goto LAB_2112f776;
    }
  }
  if (*(int *)(in_EAX + 0xd8) != 0) {
    FUN_2112d790();
    *(undefined4 *)(in_EAX + 0xd8) = 0;
  }
LAB_2112f776:
  *(undefined4 *)(in_EAX + 0x30) = 0;
  *(undefined4 *)(in_EAX + 0xc4) = 1;
  *(undefined4 *)(in_EAX + 0x68) = 0;
  *(undefined4 *)(in_EAX + 0x36c) = 0;
  LOCK();
  DAT_21159354 = DAT_21159354 + -1;
  UNLOCK();
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  Sleep(1);
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  return 1;
}



/* ===== 2112f7f0  FUN_2112f7f0  size=380 ===== */

undefined4 FUN_2112f7f0(void)

{
  bool bVar1;
  void *in_EAX;
  MMRESULT MVar2;
  DWORD DVar3;
  int iVar4;
  int iVar5;
  LPWAVEHDR pwh;
  
  iVar5 = 0;
  bVar1 = false;
  if ((((in_EAX != (void *)0x0) || (in_EAX = DAT_2115935c, DAT_2115935c != (void *)0x0)) ||
      (in_EAX = DAT_211591b4, DAT_211591b4 != (void *)0x0)) && (DAT_211591b4 != (void *)0x0)) {
    if (*(int *)((int)in_EAX + 0xc4) != 0) {
      LOCK();
      DAT_21159354 = DAT_21159354 + 1;
      UNLOCK();
      MVar2 = FUN_2112d900(in_EAX,(LPHWAVEOUT)((int)in_EAX + 0x68),
                           (LPCWAVEFORMATEX)((int)in_EAX + 0x8c),0x2112e5a0,0,0x30000);
      if (MVar2 != 0) {
        _AIL_set_error_4("waveOutOpen() failed.");
        LOCK();
        DAT_21159354 = DAT_21159354 + -1;
        UNLOCK();
        return 0;
      }
      iVar4 = 0;
      if (0 < *(int *)((int)in_EAX + 0x38)) {
        do {
          if (*(int *)(*(int *)((int)in_EAX + 0x34) + 8 + iVar5) == 0x10) {
            if (((0.0001 < *(float *)(*(int *)((int)in_EAX + 0x34) + iVar5 + 0x74)) &&
                (0.0001 < *(float *)((int)in_EAX + 0x104))) &&
               (0.0001 < *(float *)((int)in_EAX + 0x354))) {
              DVar3 = _AIL_ms_count_0();
              *(DWORD *)((int)in_EAX + 0x34c) = DVar3 + 100 + *(int *)((int)in_EAX + 0x350);
              *(undefined4 *)((int)in_EAX + 0x348) = 1;
            }
            *(undefined4 *)(*(int *)((int)in_EAX + 0x34) + 8 + iVar5) = 4;
            bVar1 = true;
          }
          iVar4 = iVar4 + 1;
          iVar5 = iVar5 + 0x2a8;
        } while (iVar4 < *(int *)((int)in_EAX + 0x38));
      }
      if (DAT_2115669c != 0) {
        pwh = *(LPWAVEHDR *)((int)in_EAX + 0x74);
        iVar5 = 0;
        if (0 < *(int *)((int)in_EAX + 0x78)) {
          do {
            if (DAT_2115669c != 0) {
              waveOutPrepareHeader(*(HWAVEOUT *)((int)in_EAX + 0x68),pwh,0x20);
            }
            pwh = *(LPWAVEHDR *)(pwh->dwUser + 4);
            iVar5 = iVar5 + 1;
          } while (iVar5 < *(int *)((int)in_EAX + 0x78));
        }
      }
      *(undefined4 *)((int)in_EAX + 0xc4) = 0;
      if (bVar1) {
        FUN_2112de90();
      }
      LOCK();
      DAT_21159354 = DAT_21159354 + -1;
      UNLOCK();
    }
    return 1;
  }
  return 0;
}



/* ===== 2112f970  FUN_2112f970  size=159 ===== */

void FUN_2112f970(void)

{
  uint uVar1;
  
  DAT_21159378 = _AIL_ms_count_0();
  LOCK();
  DAT_21159374 = DAT_21159374 + 1;
  UNLOCK();
  if (DAT_21159374 == 1) {
    if (DAT_2115669c == 1) {
      FUN_2112e120();
    }
    if (DAT_21156710 != 0) {
      ReleaseMutex(DAT_21159230);
    }
    stream_background();
    if (DAT_21156710 != 0) {
      while (DAT_21159230 == (HANDLE)0x0) {
        DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
      }
      WaitForSingleObject(DAT_21159230,0xffffffff);
    }
  }
  LOCK();
  DAT_21159374 = DAT_21159374 + -1;
  UNLOCK();
  for (uVar1 = DAT_211591b4; uVar1 != 0; uVar1 = *(uint *)(uVar1 + 0xcc)) {
    FUN_2112e2e0(uVar1);
  }
  return;
}



/* ===== 2112fa20  FUN_2112fa20  size=102 ===== */

void FUN_2112fa20(void)

{
  DWORD DVar1;
  
  DVar1 = _AIL_ms_count_0();
  if (DAT_211566e8 < DVar1 - DAT_21159378) {
    if (DAT_21156710 != 0) {
      while (DAT_21159230 == (HANDLE)0x0) {
        DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
      }
      WaitForSingleObject(DAT_21159230,0xffffffff);
    }
    FUN_2112f970();
    if (DAT_21156710 != 0) {
      ReleaseMutex(DAT_21159230);
    }
  }
  return;
}



/* ===== 2112fa90  FUN_2112fa90  size=124 ===== */

void __fastcall FUN_2112fa90(undefined4 *param_1,int param_2)

{
  undefined4 *in_EAX;
  undefined4 *extraout_ECX;
  LPSTR unaff_EDI;
  UINT local_38 [3];
  CHAR local_2c [44];
  
  if (param_2 != 0) {
    if (in_EAX != (undefined4 *)0x0) {
      *in_EAX = *(undefined4 *)(param_2 + 0xc);
    }
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *(undefined4 *)(param_2 + 0x10);
    }
    if (unaff_EDI != (LPSTR)0x0) {
      if (DAT_2115669c == 0) {
        local_38[0] = 0;
      }
      else {
        waveOutGetID(*(HWAVEOUT *)(param_2 + 0x68),local_38);
        param_1 = extraout_ECX;
      }
      FUN_2112d830(param_1,local_38[0],param_2,0x34);
      *unaff_EDI = '\0';
      if (DAT_2115669c != 0) {
        lstrcatA(unaff_EDI,"WaveOut - ");
      }
      lstrcatA(unaff_EDI,local_2c);
    }
  }
  return;
}



/* ===== 2112fb10  FUN_2112fb10  size=262 ===== */

int FUN_2112fb10(void)

{
  uint uVar1;
  int in_EAX;
  
  if (in_EAX == 0) {
    return 0;
  }
  if (DAT_2115669c != 0) {
    if (*(int *)(in_EAX + 0x30) != 0) {
      return (int)(((ulonglong)(uint)(*(int *)(in_EAX + 100) << 2) * 1000) /
                  (ulonglong)*(uint *)(in_EAX + 0x94)) + 10;
    }
    return 10;
  }
  uVar1 = *(uint *)(in_EAX + 0xec);
  if (*(int *)(in_EAX + 0xa8) != 0) {
    return DAT_21156708 * (int)(((ulonglong)uVar1 * 1000) / (ulonglong)*(uint *)(in_EAX + 0x94)) +
           200;
  }
  if (DAT_211566f0 != 0) {
    return DAT_21156708 * (int)(((ulonglong)uVar1 * 1000) / (ulonglong)*(uint *)(in_EAX + 0x94));
  }
  return DAT_21156708 * (int)(((ulonglong)uVar1 * 1000) / (ulonglong)*(uint *)(in_EAX + 0x94)) +
         0x14;
}



/* ===== 2112fc20  FUN_2112fc20  size=49 ===== */

uint FUN_2112fc20(int param_1)

{
  HGLOBAL pvVar1;
  uint uVar2;
  
  pvVar1 = GlobalAlloc(0x40,param_1 + 0x20);
  if (pvVar1 == (HGLOBAL)0x0) {
    _AIL_set_error_4("Out of memory.");
    return 0;
  }
  uVar2 = (int)pvVar1 + 0x20U & 0xffffffe0;
  *(HGLOBAL *)(uVar2 - 4) = pvVar1;
  return uVar2;
}



/* ===== 2112fc60  FUN_2112fc60  size=24 ===== */

void FUN_2112fc60(int param_1)

{
  HGLOBAL hMem;
  
  hMem = *(HGLOBAL *)(param_1 + -4);
  *(undefined4 *)(param_1 + -4) = 0;
                    /* WARNING: Could not recover jumptable at 0x2112fc72. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GlobalFree(hMem);
  return;
}



/* ===== 2112fc80  _AIL_mem_use_malloc@4  size=32 ===== */

undefined * _AIL_mem_use_malloc_4(undefined *param_1)

{
  undefined *puVar1;
  
                    /* 0x2fc80  117  _AIL_mem_use_malloc@4 */
  puVar1 = PTR_FUN_21155bb0;
  PTR_FUN_21155bb0 = param_1;
  if (param_1 == (undefined *)0x0) {
    PTR_FUN_21155bb0 = FUN_2112fc20;
  }
  return puVar1;
}



/* ===== 2112fca0  _AIL_mem_use_free@4  size=32 ===== */

undefined * _AIL_mem_use_free_4(undefined *param_1)

{
  undefined *puVar1;
  
                    /* 0x2fca0  116  _AIL_mem_use_free@4 */
  puVar1 = PTR_FUN_21155bb4;
  PTR_FUN_21155bb4 = param_1;
  if (param_1 == (undefined *)0x0) {
    PTR_FUN_21155bb4 = FUN_2112fc60;
  }
  return puVar1;
}



/* ===== 2112fcc0  FUN_2112fcc0  size=145 ===== */

undefined4 FUN_2112fcc0(LPCVOID param_1)

{
  LPCSTR in_EAX;
  HANDLE hFile;
  BOOL BVar1;
  DWORD unaff_EDI;
  DWORD local_4;
  
  DAT_211591f0 = 0;
  hFile = CreateFileA(in_EAX,0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,0x80,(HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffff) {
    DAT_211591f0 = 4;
    _AIL_set_error_4("Unable to create file.");
    return 0;
  }
  BVar1 = WriteFile(hFile,param_1,unaff_EDI,&local_4,(LPOVERLAPPED)0x0);
  if ((BVar1 != 0) && (local_4 == unaff_EDI)) {
    CloseHandle(hFile);
    return 1;
  }
  DAT_211591f0 = 6;
  _AIL_set_error_4("Unable to write to file (disk full?).");
  return 0;
}



/* ===== 2112fd60  FUN_2112fd60  size=318 ===== */

undefined4 __thiscall FUN_2112fd60(void *this,LPCSTR param_1,LPCVOID param_2)

{
  uint in_EAX;
  int iVar1;
  HANDLE hFile;
  BOOL BVar2;
  int iVar3;
  LPCSTR unaff_EDI;
  undefined4 local_2c;
  LPCSTR local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined2 local_18;
  ushort local_16;
  void *local_14;
  int local_10;
  undefined2 local_c;
  undefined2 local_a;
  undefined4 local_8;
  
  local_28 = unaff_EDI + 0x24;
  local_16 = ((in_EAX & 2) != 0) + 1;
  iVar1 = (-(uint)((in_EAX & 1) != 0) & 8) + 8;
  iVar3 = iVar1 * (uint)local_16;
  local_a = (undefined2)iVar1;
  local_c = (undefined2)(iVar3 >> 3);
  iVar3 = iVar3 * (int)this;
  local_10 = (int)(iVar3 + (iVar3 >> 0x1f & 7U)) >> 3;
  local_2c = 0x46464952;
  local_24 = 0x45564157;
  local_20 = 0x20746d66;
  local_1c = 0x10;
  local_18 = 1;
  local_8 = 0x61746164;
  DAT_211591f0 = 0;
  local_14 = this;
  hFile = CreateFileA(param_1,0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,0x80,(HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffff) {
    DAT_211591f0 = 4;
    _AIL_set_error_4("Unable to create file.");
    return 0;
  }
  WriteFile(hFile,&local_2c,0x2c,(LPDWORD)&param_1,(LPOVERLAPPED)0x0);
  BVar2 = WriteFile(hFile,param_2,(DWORD)unaff_EDI,(LPDWORD)&param_1,(LPOVERLAPPED)0x0);
  if ((BVar2 != 0) && (param_1 == unaff_EDI)) {
    CloseHandle(hFile);
    return 1;
  }
  DAT_211591f0 = 6;
  _AIL_set_error_4("Unable to write to file (disk full?).");
  return 0;
}



/* ===== 2112fea0  AIL_sprintf  size=24 ===== */

void __cdecl AIL_sprintf(char *param_1,char *param_2)

{
                    /* 0x2fea0  299  AIL_sprintf */
  _vsprintf(param_1,param_2,&stack0x0000000c);
  return;
}



/* ===== 2112fec0  DLSMSSOpen  size=57 ===== */

void DLSMSSOpen(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
               int param_6,int param_7,int param_8,int param_9,int param_10)

{
                    /* 0x2fec0  336  DLSMSSOpen */
  FUN_21108330(param_1,param_3,param_5,param_6,param_7,param_8,param_9,param_10);
  return;
}



/* ===== 2112ff00  DLSClose  size=12 ===== */

void DLSClose(void)

{
                    /* 0x2ff00  330  DLSClose */
  FUN_21108650();
  return;
}



/* ===== 2112ff10  DLSLoadFile  size=174 ===== */

int DLSLoadFile(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  uint *this;
  int iVar1;
  
                    /* 0x2ff10  333  DLSLoadFile */
  if (param_1 != DAT_2115714c) {
    return 5;
  }
  this = _AIL_file_read_8(param_4,0);
  if (this != (uint *)0x0) {
    if ((*this == 0x46464952) && (this[2] == 0x20534c44)) {
      iVar1 = FUN_21106600(this,&param_1,0);
      if (iVar1 != 0) {
        _AIL_mem_free_lock_4((int)this);
        return iVar1;
      }
      *param_3 = *(undefined4 *)(param_1 + 0x14);
      return 0;
    }
    _AIL_mem_free_lock_4((int)this);
    return 0xb;
  }
  iVar1 = _AIL_file_error_0();
  if (iVar1 == 2) {
    return 8;
  }
  if (iVar1 != 3) {
    return 9;
  }
  return 10;
}



/* ===== 2112ffc0  DLSLoadMemFile  size=91 ===== */

int DLSLoadMemFile(int param_1,undefined4 param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  
                    /* 0x2ffc0  334  DLSLoadMemFile */
  if (param_1 != DAT_2115714c) {
    return 5;
  }
  if ((*param_4 == 0x46464952) && (param_4[2] == 0x20534c44)) {
    iVar1 = FUN_21106600(param_4,&param_1,0);
    if (iVar1 == 0) {
      *param_3 = *(undefined4 *)(param_1 + 0x14);
      return 0;
    }
  }
  else {
    iVar1 = 0xb;
  }
  return iVar1;
}



