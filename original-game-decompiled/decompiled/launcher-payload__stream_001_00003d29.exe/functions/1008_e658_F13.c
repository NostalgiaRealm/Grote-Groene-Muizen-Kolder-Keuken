
/* ==== F13 @ 1008:e658 ==== 
 * signature: undefined __stdcall16far F13(void)
 * body: 1008:e658-1008:e7c0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far F13(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined1 local_162 [256];
  undefined1 local_62 [32];
  undefined1 local_42 [32];
  undefined1 local_22 [30];
  undefined2 local_4;
  
  uVar5 = 0x1018;
  uVar3 = *(undefined2 *)(param_1 + 0x1a);
  local_4 = uVar3;
  FUN_1010_2256(local_42);
  local_4 = uVar3;
  DAT_1018_0a14 = thunk_FUN_1000_0f30(local_42);
  uVar1 = FUN_1010_2256(local_62);
  local_4 = uVar3;
  FUN_1010_2256(0xdac,0x1018,uVar1,uVar3,uVar5);
  local_4 = uVar3;
  uVar1 = FUN_1010_2256(local_162);
  local_4 = uVar3;
  FUN_1010_2256(0xfac,0x1018,uVar1,uVar3);
  DAT_1018_0eac = '\0';
  DAT_1018_0508 = DAT_1018_0a14 >> 3;
  if ((DAT_1018_0fac == '\0') || (*(int *)((int)_DAT_1018_052a + 0x20) != 0)) {
    iVar4 = 0x41;
    while ((iVar4 < 0x5b && (DAT_1018_0eac == '\0'))) {
      iVar2 = FUN_1010_342e(iVar4 + -0x41);
      if (((iVar2 == 3) && ((DAT_1018_0a14 & 2) == 0)) ||
         ((iVar2 = FUN_1010_342e(iVar4 + -0x41), iVar2 == 4 && ((DAT_1018_0a14 & 6) != 0)))) {
        _WSPRINTF(0x1010,local_22);
        FUN_1010_23a2(local_22);
      }
      iVar4 = iVar4 + 1;
    }
  }
  else {
    DAT_1018_08e6 = 0;
    uVar3 = DAT_1018_09d8;
    DIALOGBOX(0x1010,0x229a,0x1010,*(undefined2 *)(param_1 + 2),0x67,0);
  }
  if ((DAT_1018_0eac != '\0') && ((DAT_1018_0a14 & 1) != 0)) {
    FUN_1010_24b8(0xeac,0x1018,uVar3);
  }
  FUN_1010_1e46(local_62);
  return 0;
}


