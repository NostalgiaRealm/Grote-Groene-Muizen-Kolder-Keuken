
/* ==== FUN_0047eb20 @ 0047eb20 ==== 
 * signature: undefined __stdcall FUN_0047eb20(int * param_1, short param_2, ushort * param_3)
 * body: 0047eb20-0047eb4a
 */

void FUN_0047eb20(int *param_1,short param_2,ushort *param_3)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)FUN_0047e620(*param_1,param_2);
  *param_3 = (ushort)pbVar1[(ushort)(*pbVar1 + 3)];
  return;
}


