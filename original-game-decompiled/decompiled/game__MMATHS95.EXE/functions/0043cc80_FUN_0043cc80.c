
/* ==== FUN_0043cc80 @ 0043cc80 ==== 
 * signature: undefined __stdcall FUN_0043cc80(undefined4 * param_1, short param_2, short param_3)
 * body: 0043cc80-0043cd14
 */

void FUN_0043cc80(undefined4 *param_1,short param_2,short param_3)

{
  short sVar1;
  ushort uVar2;
  
  if (param_2 == 0) {
    param_2 = 1;
  }
  if (param_3 == 0) {
    param_3 = 1;
  }
  *(short *)(param_1 + 3) = param_2;
  *(short *)(param_1 + 5) = param_3;
  sVar1 = FUN_0043cc60(param_2);
  *(short *)((int)param_1 + 0xe) = sVar1;
  sVar1 = FUN_0043cc60(param_3);
  *(short *)((int)param_1 + 0x16) = sVar1;
  *(undefined2 *)(param_1 + 2) =
       *(undefined2 *)(&DAT_00519aa0 + (uint)*(ushort *)((int)param_1 + 0xe) * 2);
  *(undefined2 *)(param_1 + 4) =
       *(undefined2 *)(&DAT_00519aa0 + (uint)*(ushort *)((int)param_1 + 0x16) * 2);
  *param_1 = 1;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  uVar2 = *(ushort *)((int)param_1 + 0xe) + *(ushort *)((int)param_1 + 0x16);
  if (uVar2 < 2) {
    uVar2 = 2;
  }
  param_1[1] = *(undefined4 *)(&DAT_00519a18 + (uint)uVar2 * 2);
  return;
}


