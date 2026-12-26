
/* ==== FUN_005072a5 @ 005072a5 ==== 
 * signature: byte * __cdecl FUN_005072a5(byte * param_1, uint param_2)
 * body: 005072a5-00507325
 */

byte * __cdecl FUN_005072a5(byte *param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  
  if (DAT_0051cd9c == 0) {
    pbVar4 = (byte *)FUN_004fe4c4((char *)param_1,(char)param_2);
  }
  else {
    bVar1 = *param_1;
    while (uVar3 = (uint)(ushort)bVar1, bVar1 != 0) {
      if ((*(byte *)((int)&DAT_0051cc98 + uVar3 + 1) & 4) == 0) {
        pbVar4 = param_1;
        if (uVar3 == param_2) break;
      }
      else {
        bVar2 = param_1[1];
        if (bVar2 == 0) {
          return (byte *)0x0;
        }
        pbVar4 = param_1 + 1;
        if (CONCAT11(bVar1,bVar2) == param_2) {
          return param_1;
        }
      }
      param_1 = pbVar4 + 1;
      bVar1 = *param_1;
    }
    pbVar4 = (byte *)(-(uint)(uVar3 == param_2) & (uint)param_1);
  }
  return pbVar4;
}


