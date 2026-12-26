
/* ==== FUN_0047eaf0 @ 0047eaf0 ==== 
 * signature: undefined __stdcall FUN_0047eaf0(int * param_1, short param_2, ushort * param_3)
 * body: 0047eaf0-0047eb1a
 */

void FUN_0047eaf0(int *param_1,short param_2,ushort *param_3)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)FUN_0047e620(*param_1,param_2);
  *param_3 = (ushort)pbVar1[(ushort)(*pbVar1 + 2)];
  return;
}


