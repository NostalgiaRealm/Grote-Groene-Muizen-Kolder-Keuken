
/* ==== FUN_12b8_0026 @ 12b8:0026 ==== 
 * signature: undefined __stdcall16far FUN_12b8_0026(void)
 * body: 12b8:0026-12b8:0046;12b8:0048-12b8:00a2;12b8:00a4-12b8:00b4
 */

undefined2 __stdcall16far
FUN_12b8_0026(undefined2 *param_1,uint *param_2,undefined2 param_3,uint *param_4,uint *param_5,
             undefined2 *param_6,undefined2 *param_7,undefined4 param_8)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  
  *param_1 = 0;
  uVar5 = (undefined2)((ulong)param_8 >> 0x10);
  iVar4 = (int)param_8;
  if (*(long *)(iVar4 + 0x10) != 0) {
    return 0;
  }
  uVar1 = *(undefined2 *)(iVar4 + 0xe);
  *param_7 = uVar1;
  uVar2 = *(undefined2 *)(iVar4 + 4);
  *param_6 = uVar2;
  uVar3 = *(uint *)(iVar4 + 8);
  *param_5 = uVar3;
  *param_2 = uVar3;
  uVar3 = FUN_1018_00d4(uVar1,uVar2);
  *param_4 = uVar3;
  uVar3 = (uint)(0xffff / (ulong)*param_4);
  if (uVar3 < *param_2) {
    if (DAT_1610_2d46 == 0) {
      *param_1 = 1;
    }
    else {
      *param_2 = uVar3;
    }
  }
  return 1;
}


