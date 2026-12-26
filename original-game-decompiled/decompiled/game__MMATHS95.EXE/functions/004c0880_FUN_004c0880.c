
/* ==== FUN_004c0880 @ 004c0880 ==== 
 * signature: undefined __stdcall FUN_004c0880(short param_1, int * param_2, int * param_3)
 * body: 004c0880-004c08d6
 */

void FUN_004c0880(short param_1,int *param_2,int *param_3)

{
  bool bVar1;
  
  bVar1 = FUN_004c3ba0(DAT_005125f0,param_1,param_2,0,param_3,(undefined4 *)0x0);
  if (bVar1) {
    *(undefined1 *)
     (*DAT_0051a670 + 0x13 + *(short *)(*(int *)*DAT_005125f0 + 8 + param_1 * 0x18) * 0x166) = 0;
  }
  return;
}


