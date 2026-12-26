
/* ==== FUN_0043d930 @ 0043d930 ==== 
 * signature: undefined __stdcall FUN_0043d930(int * param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, ushort param_7, int * param_8, int * param_9)
 * body: 0043d930-0043d9c3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043d930(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,ushort param_7,int *param_8,int *param_9)

{
  uint *puVar1;
  
  puVar1 = FUN_0043c4d0(_DAT_00513858,_DAT_0051385c,param_2,0);
  if (puVar1 != (uint *)0x0) {
    if (*(short *)(**(int **)(*(int *)*DAT_005145d0 + 0x16) + 0x20) != *(short *)(param_2 + 0x20)) {
      param_9 = *(int **)(param_2 + 0x2a);
    }
    FUN_0040d250(param_1,(int *)*puVar1,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 (int *)0x0);
    FUN_00407150(*puVar1,param_5,param_6,param_5,param_6,param_9);
    if (puVar1 != (uint *)0x0) {
      FUN_0041ebb0(puVar1);
    }
  }
  return;
}


