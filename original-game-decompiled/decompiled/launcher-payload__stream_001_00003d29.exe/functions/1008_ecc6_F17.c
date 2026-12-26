
/* ==== F17 @ 1008:ecc6 ==== 
 * signature: undefined __stdcall16far F17(void)
 * body: 1008:ecc6-1008:ed89
 */

undefined2 __stdcall16far F17(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined2 uVar3;
  undefined1 local_246 [256];
  undefined1 local_146 [256];
  undefined1 local_46 [32];
  char local_26 [34];
  int local_4;
  
  iVar2 = *(int *)((int)param_1 + 0x1a);
  local_4 = iVar2;
  FUN_1010_2256(local_26);
  local_4 = iVar2;
  FUN_1010_2256(local_46);
  local_4 = iVar2;
  FUN_1010_2256(local_146);
  local_4 = iVar2;
  FUN_1010_2256(local_246);
  iVar1 = FUN_1000_02dc(local_146);
  local_4 = iVar2;
  if (iVar2 == 0 && iVar1 == 0) {
    LSTRCPY(0x1000,local_246,unaff_SS,0xfac);
  }
  else {
    uVar3 = 0x1018;
    LSTRCPYN(0x1000,0xff,iVar1,iVar2,0xfac);
    DAT_1018_10ab = 0;
    if (local_26[0] != '0') {
      FUN_1010_24b8(0xfac,0x1018,uVar3);
    }
  }
  FUN_1010_1e46(local_46);
  return 0;
}


