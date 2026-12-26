
/* ==== FUN_0050a470 @ 0050a470 ==== 
 * signature: int __stdcall FUN_0050a470(int param_1, int * param_2, short param_3)
 * body: 0050a470-0050a4ff
 */

int FUN_0050a470(int param_1,int *param_2,short param_3)

{
  uint *puVar1;
  ulonglong uVar2;
  undefined2 uVar3;
  
  puVar1 = (uint *)(param_3 * 0xaa + 0x814 + param_1);
  uVar3 = (undefined2)((uint)((int)param_2 + 0x16) >> 0x10);
  if ((param_1 != 0) && (param_2 != (int *)0x0)) {
    if (*param_2 == 0) {
      return CONCAT22(uVar3,1);
    }
    puVar1[2] = *(uint *)((int)param_2 + 0x16);
    uVar2 = (ulonglong)*(uint *)((int)param_2 + 0x1a) /
            (ulonglong)
            ((uint)(*(ushort *)((int)param_2 + 0x12) >> 3) * (uint)*(ushort *)((int)param_2 + 6));
    *puVar1 = (uint)uVar2 & 0xfffffffe;
    puVar1[1] = 0;
    *(int **)(param_3 * 0xaa + param_1 + 0x780) = param_2;
    return (uint)(ushort)(uVar2 >> 0x10) << 0x10;
  }
  return CONCAT22(uVar3,1);
}


