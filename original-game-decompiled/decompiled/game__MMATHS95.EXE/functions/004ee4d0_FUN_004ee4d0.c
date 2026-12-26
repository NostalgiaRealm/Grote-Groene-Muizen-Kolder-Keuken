
/* ==== FUN_004ee4d0 @ 004ee4d0 ==== 
 * signature: undefined __stdcall FUN_004ee4d0(undefined4 * param_1, int * param_2)
 * body: 004ee4d0-004ee55f
 */

void FUN_004ee4d0(undefined4 *param_1,int *param_2)

{
  ushort uVar1;
  undefined8 uVar2;
  undefined4 local_30;
  uint local_2c;
  uint local_28;
  undefined4 local_24;
  undefined4 local_1e;
  
  FUN_004ed420((undefined2 *)&local_30);
  uVar2 = FUN_004ee2f0(DAT_005125d4);
  local_2c = (uint)uVar2;
  local_2c = local_2c & ~*(uint *)(DAT_005125d4 + 0x1444);
  local_28 = (uint)((ulonglong)uVar2 >> 0x20);
  local_28 = local_28 & ~*(uint *)(DAT_005125d4 + 0x1448);
  uVar1 = FUN_004cf2e0(DAT_005125d4,local_30,local_2c,local_28,&local_24);
  if (param_2 != (int *)0x0) {
    if ((short)uVar1 < 1) {
      *param_2 = 0;
    }
    else {
      *param_2 = (short)uVar1 + -5;
    }
  }
  *param_1 = local_1e;
  return;
}


