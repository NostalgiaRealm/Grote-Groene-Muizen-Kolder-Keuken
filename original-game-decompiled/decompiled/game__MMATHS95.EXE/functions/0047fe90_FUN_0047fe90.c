
/* ==== FUN_0047fe90 @ 0047fe90 ==== 
 * signature: undefined4 __stdcall FUN_0047fe90(undefined2 param_1, short * param_2)
 * body: 0047fe90-0047fef1
 */

undefined4 FUN_0047fe90(undefined2 param_1,short *param_2)

{
  INT_PTR IVar1;
  
  DAT_00513c42 = param_1;
  DAT_005183ac = 1;
  IVar1 = DialogBoxParamA(DAT_005145a0,(LPCSTR)0x1004,DAT_00514408,FUN_0047ff00,0);
  DAT_00513c42 = 0;
  DAT_005183ac = 0;
  if ((short)IVar1 == -1) {
    return 0;
  }
  *param_2 = (short)IVar1;
  return 1;
}


