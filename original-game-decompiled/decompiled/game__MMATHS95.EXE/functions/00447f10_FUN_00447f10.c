
/* ==== FUN_00447f10 @ 00447f10 ==== 
 * signature: ushort __stdcall FUN_00447f10(byte * param_1, int param_2, ushort * param_3)
 * body: 00447f10-00447f65
 */

ushort FUN_00447f10(byte *param_1,int param_2,ushort *param_3)

{
  byte bVar1;
  ushort uVar2;
  
  if (DAT_0051bbd8 == 0) {
    *param_3 = 1;
    return (ushort)*param_1;
  }
  uVar2 = (ushort)*param_1;
  bVar1 = *(byte *)((uint)uVar2 + param_2);
  *param_3 = (ushort)bVar1;
  if (bVar1 == 2) {
    uVar2 = (ushort)param_1[1] + uVar2 * 0x100;
  }
  return uVar2;
}


