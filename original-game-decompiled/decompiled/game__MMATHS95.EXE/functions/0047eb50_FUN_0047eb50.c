
/* ==== FUN_0047eb50 @ 0047eb50 ==== 
 * signature: undefined __stdcall FUN_0047eb50(int * param_1, short param_2, byte * param_3)
 * body: 0047eb50-0047eb77
 */

void FUN_0047eb50(int *param_1,short param_2,byte *param_3)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)FUN_0047e620(*param_1,param_2);
  *param_3 = pbVar1[(ushort)(*pbVar1 + 4)];
  return;
}


