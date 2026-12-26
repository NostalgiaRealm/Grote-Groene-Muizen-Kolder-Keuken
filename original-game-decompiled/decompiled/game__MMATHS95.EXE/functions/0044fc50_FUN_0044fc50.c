
/* ==== FUN_0044fc50 @ 0044fc50 ==== 
 * signature: undefined __stdcall FUN_0044fc50(byte * param_1, short param_2, short param_3)
 * body: 0044fc50-0044fca7
 */

void FUN_0044fc50(byte *param_1,short param_2,short param_3)

{
  short *psVar1;
  undefined4 *extraout_EAX;
  byte *pbVar2;
  
  *param_1 = 0;
  FUN_0041b880(0x53545223,param_2);
  if ((extraout_EAX != (undefined4 *)0x0) &&
     (psVar1 = (short *)*extraout_EAX, psVar1 != (short *)0x0)) {
    if ((0 < param_3) && (param_3 <= *psVar1)) {
      pbVar2 = (byte *)(psVar1 + 1);
      while (param_3 = param_3 + -1, param_3 != 0) {
        pbVar2 = pbVar2 + *pbVar2 + 1;
      }
      FUN_0044be90(pbVar2,param_1);
    }
    FUN_0044c100((int)extraout_EAX);
  }
  return;
}


