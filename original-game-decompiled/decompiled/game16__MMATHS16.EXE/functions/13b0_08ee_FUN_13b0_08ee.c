
/* ==== FUN_13b0_08ee @ 13b0:08ee ==== 
 * signature: undefined __stdcall16far FUN_13b0_08ee(void)
 * body: 13b0:08ee-13b0:098c
 */

uint __stdcall16far FUN_13b0_08ee(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  byte extraout_AH;
  undefined2 uVar3;
  undefined4 local_6;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)*(uint *)((int)param_1 + 0x6a);
  iVar2 = *(int *)((int)param_1 + 0x6c);
  if (iVar2 == 0 && puVar1 == (undefined4 *)0x0) {
    return (uint)puVar1 & 0xff00;
  }
  local_6 = FUN_12c8_02a4(puVar1,iVar2);
  FUN_1280_0c90();
  FUN_1198_0124();
  *(undefined4 *)((int)*puVar1 + 0x1c) = 0;
  FUN_1290_01e6(0x20001,0,
                *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 0x20) * 0x166 + *DAT_1610_0cc8 +
                -0x138,((int *)DAT_1610_0cc8)[1]);
  FUN_1530_16bc(*(undefined4 *)((int)*puVar1 + 0x14));
  FUN_12c8_0324(local_6,puVar1,iVar2);
  return (uint)CONCAT31((uint3)extraout_AH,1);
}


