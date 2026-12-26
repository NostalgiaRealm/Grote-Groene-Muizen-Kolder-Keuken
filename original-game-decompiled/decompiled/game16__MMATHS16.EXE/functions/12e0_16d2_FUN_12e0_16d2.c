
/* ==== FUN_12e0_16d2 @ 12e0:16d2 ==== 
 * signature: undefined __stdcall16far FUN_12e0_16d2(void)
 * body: 12e0:16d2-12e0:1705
 */

void __stdcall16far FUN_12e0_16d2(undefined4 *param_1,int param_2,undefined2 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  iVar2 = param_2 * 8 + *param_4;
  iVar1 = ((int *)param_4)[1];
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  *param_1 = *(undefined4 *)(iVar2 + 0x14);
  ((undefined4 *)param_1)[1] = *(undefined4 *)(iVar2 + 0x18);
  FUN_1068_04e0((undefined4 *)param_1,uVar3);
  return;
}


