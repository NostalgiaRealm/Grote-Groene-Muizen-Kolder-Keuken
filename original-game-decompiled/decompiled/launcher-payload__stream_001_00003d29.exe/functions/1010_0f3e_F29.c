
/* ==== F29 @ 1010:0f3e ==== 
 * signature: undefined __stdcall16far F29(void)
 * body: 1010:0f3e-1010:101f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far F29(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  char local_106 [258];
  undefined2 local_4;
  
  uVar5 = 0x1018;
  uVar2 = *(undefined2 *)((int)param_1 + 0x1a);
  local_4 = uVar2;
  uVar1 = FUN_1010_2256(local_106);
  local_4 = uVar2;
  FUN_1010_2256(0xfac,0x1018,uVar1,uVar2,uVar5);
  if (local_106[0] == '1') {
    uVar1 = FUN_1000_0e4d(0x100);
    iVar3 = DAT_1018_0a40 * 4;
    uVar5 = (undefined2)((ulong)DAT_1018_0462 >> 0x10);
    iVar4 = (int)DAT_1018_0462;
    *(undefined2 *)(iVar3 + iVar4) = uVar1;
    *(undefined2 *)(iVar3 + iVar4 + 2) = uVar2;
    uVar1 = (undefined2)((ulong)DAT_1018_0462 >> 0x10);
    uVar2 = *(undefined2 *)(DAT_1018_0a40 * 4 + (int)DAT_1018_0462 + 2);
    LSTRCPY(0x1000,0xfac,0x1018,*(undefined2 *)(DAT_1018_0a40 * 4 + (int)DAT_1018_0462));
    uVar1 = (undefined2)((ulong)DAT_1018_0462 >> 0x10);
    FUN_1010_3fea(*(undefined2 *)(DAT_1018_0a40 * 4 + (int)DAT_1018_0462),
                  *(undefined2 *)(DAT_1018_0a40 * 4 + (int)DAT_1018_0462 + 2),0,uVar2);
    DAT_1018_0a40 = DAT_1018_0a40 + 1;
  }
  else if (((DAT_1018_0fac == '\0') || (*(int *)((int)_DAT_1018_052a + 0x20) != 0)) ||
          (DAT_1018_0a40 == 0)) {
    FUN_1008_6cde();
  }
  else {
    FUN_1008_c34a();
    DAT_1018_08e6 = 2;
    DIALOGBOX(0x1008,0x229a,0x1010,DAT_1018_044c,0x67,0);
  }
  return 0;
}


