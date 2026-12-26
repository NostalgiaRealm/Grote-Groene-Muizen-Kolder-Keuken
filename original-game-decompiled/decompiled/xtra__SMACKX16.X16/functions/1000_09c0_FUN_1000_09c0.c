
/* ==== FUN_1000_09c0 @ 1000:09c0 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_09c0(undefined * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 * param_5)
 * body: 1000:09c0-1000:0a95
 */

undefined2 * __stdcall16far
FUN_1000_09c0(undefined *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 *param_5)

{
  undefined2 *puVar1;
  int *in_AX;
  undefined2 *puVar2;
  undefined2 in_DX;
  undefined2 uVar3;
  bool bVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  
  puVar5 = (undefined2 *)(*(code *)*(undefined2 *)(*(int *)in_AX[6] + 0xc))();
  uVar3 = (undefined2)((ulong)puVar5 >> 0x10);
  puVar2 = (undefined2 *)puVar5;
  if (puVar5 == (undefined2 *)0x0) {
    *param_5 = 2;
    ((undefined2 *)param_5)[1] = 0x8004;
  }
  else {
    puVar2[4] = 1;
    puVar2[5] = 0;
    *puVar5 = param_3;
    puVar2[1] = param_4;
    puVar2[2] = in_AX;
    puVar2[3] = in_DX;
    puVar1 = (undefined2 *)((int)*(undefined4 *)in_AX + 4);
    (*(code *)*puVar1)();
    (*(code *)*(undefined2 *)(*in_AX + 4))();
    bVar4 = 0xfffe < DAT_1018_0064;
    DAT_1018_0064 = DAT_1018_0064 + 1;
    DAT_1018_0066 = DAT_1018_0066 + (uint)bVar4;
    uVar6 = (*(code *)param_1)();
    *param_5 = (int)uVar6;
    ((undefined2 *)param_5)[1] = (int)((ulong)uVar6 >> 0x10);
  }
  return puVar5;
}


