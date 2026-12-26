
/* ==== FUN_00502a64 @ 00502a64 ==== 
 * signature: int __cdecl FUN_00502a64(byte * param_1, byte * param_2)
 * body: 00502a64-00502b87
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_00502a64(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  ushort uVar5;
  byte *pbVar6;
  byte *pbVar7;
  
  if (DAT_0051cd9c == 0) {
    iVar4 = __strcmpi((char *)param_1,(char *)param_2);
  }
  else {
    do {
      uVar3 = (ushort)*param_1;
      pbVar6 = param_1 + 1;
      if ((*(byte *)((int)&DAT_0051cc98 + uVar3 + 1) & 4) == 0) {
        if ((0x40 < uVar3) && (uVar3 < 0x5b)) {
          uVar3 = uVar3 + 0x20;
        }
      }
      else {
        bVar1 = *pbVar6;
        if (bVar1 == 0) {
          uVar3 = 0;
        }
        else {
          pbVar6 = param_1 + 2;
          uVar3 = CONCAT11(*param_1,bVar1);
          if ((uVar3 < DAT_0051cda8) || (DAT_0051cdaa < uVar3)) {
            if ((DAT_0051cdac._2_2_ <= uVar3) && (uVar3 <= DAT_0051cdb0)) {
              uVar3 = uVar3 + _DAT_0051cdb2;
            }
          }
          else {
            uVar3 = uVar3 + (short)DAT_0051cdac;
          }
        }
      }
      bVar1 = *param_2;
      pbVar7 = param_2 + 1;
      uVar5 = (ushort)bVar1;
      if ((*(byte *)((int)&DAT_0051cc98 + bVar1 + 1) & 4) == 0) {
        if ((0x40 < uVar5) && (uVar5 < 0x5b)) {
          uVar5 = uVar5 + 0x20;
        }
      }
      else {
        bVar2 = *pbVar7;
        if (bVar2 == 0) {
          uVar5 = 0;
        }
        else {
          pbVar7 = param_2 + 2;
          uVar5 = CONCAT11(bVar1,bVar2);
          if ((uVar5 < DAT_0051cda8) || (DAT_0051cdaa < uVar5)) {
            if ((DAT_0051cdac._2_2_ <= uVar5) && (uVar5 <= DAT_0051cdb0)) {
              uVar5 = uVar5 + _DAT_0051cdb2;
            }
          }
          else {
            uVar5 = uVar5 + (short)DAT_0051cdac;
          }
        }
      }
      if (uVar5 != uVar3) {
        return (-(uint)(uVar5 < uVar3) & 2) - 1;
      }
      param_1 = pbVar6;
      param_2 = pbVar7;
    } while (uVar3 != 0);
    iVar4 = 0;
  }
  return iVar4;
}


