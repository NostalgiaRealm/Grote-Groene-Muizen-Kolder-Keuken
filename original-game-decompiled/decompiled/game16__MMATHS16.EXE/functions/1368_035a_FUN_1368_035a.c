
/* ==== FUN_1368_035a @ 1368:035a ==== 
 * signature: undefined __stdcall16far FUN_1368_035a(void)
 * body: 1368:035a-1368:03d6
 */

void __stdcall16far FUN_1368_035a(int param_1,int param_2)

{
  int *piVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined2 uVar4;
  
  uVar4 = 0x1610;
  uVar3 = FUN_10f0_0630(param_1,param_2);
  uVar2 = (undefined2)((ulong)uVar3 >> 0x10);
  if ((int)uVar3 != -1) {
    *(undefined4 *)&DAT_1610_07f2 = *(undefined4 *)((int)uVar3 * 4 + 0x6ca8);
    FUN_10f0_14f8(uVar4);
    *(int *)&DAT_1610_2944 = param_1;
    *(int *)((int)(undefined4 *)&DAT_1610_2944 + 2) = param_2;
    piVar1 = (int *)*(undefined4 *)0x29b8;
    *piVar1 = param_1;
    ((int *)piVar1)[1] = param_2;
    uVar4 = FUN_1060_0590();
    *(undefined2 *)(param_1 + 0x18) = uVar4;
    *(undefined2 *)(param_1 + 0x1a) = uVar2;
    uVar4 = FUN_1060_0590();
    *(undefined2 *)(param_1 + 0x1c) = uVar4;
    *(undefined2 *)(param_1 + 0x1e) = uVar2;
    FUN_1368_0194(param_1,param_2);
    FUN_1010_0478();
  }
  return;
}


