
/* ==== FUN_11b8_11ca @ 11b8:11ca ==== 
 * signature: undefined __stdcall16far FUN_11b8_11ca(void)
 * body: 11b8:11ca-11b8:120f
 */

void __stdcall16far FUN_11b8_11ca(undefined2 param_1)

{
  byte *pbVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  undefined2 unaff_SS;
  
  uVar3 = 0;
  if (*(int *)((int)*(undefined4 *)&DAT_1610_0650 + 2) != 0) {
    iVar4 = 0;
    uVar2 = *(undefined2 *)((int)(undefined4 *)&DAT_1610_0650 + 2);
    do {
      pbVar1 = (byte *)(iVar4 + *(int *)&DAT_1610_0650 + 7);
      *pbVar1 = *pbVar1 & 0xfe;
      iVar4 = iVar4 + 4;
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(*(int *)&DAT_1610_0650 + 2));
  }
  FUN_1170_04d6(param_1);
  *(undefined2 *)&DAT_1610_00c4 = 0;
  return;
}


