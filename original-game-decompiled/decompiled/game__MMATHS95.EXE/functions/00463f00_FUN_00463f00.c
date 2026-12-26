
/* ==== FUN_00463f00 @ 00463f00 ==== 
 * signature: short __stdcall FUN_00463f00(void)
 * body: 00463f00-00464022
 */

short FUN_00463f00(void)

{
  short sVar1;
  short sVar2;
  byte local_100 [128];
  short local_80 [64];
  
  *DAT_00514398 = 0;
  *DAT_00514514 = 1;
  FUN_00463ec0();
  FUN_0045cab0();
  if (*DAT_005143f8 == '\0') {
    sVar1 = 0;
  }
  else {
    FUN_0044e5a0((LPSTR)local_100,DAT_005143f8);
    FUN_0044ced0((LPCSTR)local_100,local_100);
    if (DAT_00519510 == 0) {
      sVar1 = FUN_0048fa40(local_100);
    }
    else {
      sVar1 = FUN_00455fe0(local_100,0,1,1);
    }
  }
  if (sVar1 == -1) {
    sVar2 = -1;
    sVar1 = local_80[0];
  }
  else {
    FUN_0044e5a0((LPSTR)local_100,&DAT_0051953c);
    FUN_0044ced0((LPCSTR)local_100,local_100);
    if (DAT_00519510 == 0) {
      sVar2 = FUN_0048fa40(local_100);
    }
    else {
      sVar2 = FUN_00455fe0(local_100,0,1,1);
    }
    if (sVar1 == 0) {
      sVar1 = sVar2;
    }
  }
  if (sVar2 == -1) {
    LoadStringA(DAT_00514350,0x406,(LPSTR)local_80,0x80);
    FUN_004902c0();
    return 0;
  }
  FUN_004641c0();
  return sVar1;
}


