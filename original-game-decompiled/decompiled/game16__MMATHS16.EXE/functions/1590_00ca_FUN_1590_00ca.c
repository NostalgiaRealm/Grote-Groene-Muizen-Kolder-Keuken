
/* ==== FUN_1590_00ca @ 1590:00ca ==== 
 * signature: undefined __stdcall16far FUN_1590_00ca(void)
 * body: 1590:00ca-1590:0154;1590:0156-1590:016c
 */

undefined2 __stdcall16far FUN_1590_00ca(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  pbVar3 = (byte *)param_3;
  iVar2 = 1;
  iVar1 = 1;
  if (1 < *param_3) {
    do {
      if (((pbVar3[iVar2] == 0x5c) || (pbVar3[iVar2] == 0x2f)) || (pbVar3[iVar2] == 0x3a)) {
        iVar1 = iVar2 + 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*param_3);
  }
  if (iVar1 <= (int)(uint)*param_3) {
    do {
      if (pbVar3[iVar1] == 0x2e) break;
      iVar1 = iVar1 + 1;
    } while (iVar1 <= (int)(uint)*param_3);
  }
  if (pbVar3[iVar1] != 0x2e) {
    return 0;
  }
  pbVar3 = pbVar3 + 1;
  iVar1 = LSTRCMPI(unaff_CS,0x13c3,unaff_SS,pbVar3 + iVar1);
  if (iVar1 == 0) {
    uVar4 = FUN_1590_0a1a(param_1,param_2,pbVar3,uVar4);
    return uVar4;
  }
  uVar4 = FUN_1590_0982(param_1,param_2,pbVar3,uVar4);
  return uVar4;
}


