
/* ==== FUN_004fb240 @ 004fb240 ==== 
 * signature: undefined4 __stdcall FUN_004fb240(int param_1, int param_2, uint * param_3, uint * param_4, undefined4 * param_5)
 * body: 004fb240-004fb28e
 */

undefined4 FUN_004fb240(int param_1,int param_2,uint *param_3,uint *param_4,undefined4 *param_5)

{
  undefined4 *puVar1;
  
  if (*(short *)(param_1 + 0x16) <= (short)param_2) {
    return 0x8004002a;
  }
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x18) + param_2 * 0xc);
  if (param_3 != (uint *)0x0) {
    *param_3 = (uint)*(byte *)((int)puVar1 + 10);
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = (uint)*(ushort *)(puVar1 + 2);
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = *puVar1;
  }
  return 0;
}


