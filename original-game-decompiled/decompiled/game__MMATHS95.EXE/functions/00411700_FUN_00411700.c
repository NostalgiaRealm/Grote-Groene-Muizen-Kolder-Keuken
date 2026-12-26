
/* ==== FUN_00411700 @ 00411700 ==== 
 * signature: HBRUSH __stdcall FUN_00411700(short param_1, int param_2)
 * body: 00411700-0041185e
 */

HBRUSH FUN_00411700(short param_1,int param_2)

{
  HGDIOBJ pvVar1;
  HBRUSH h;
  HGDIOBJ pvVar2;
  undefined4 *this;
  byte *pbVar3;
  
  this = (undefined4 *)0x0;
  pbVar3 = (byte *)0x0;
  if (DAT_00518c5c != 0) {
    return DAT_00513844;
  }
  if (*(short *)(DAT_00512fec + 6) < 0) {
    if (param_1 == 2) {
      this = *(undefined4 **)(DAT_00512fec + 0x3e);
    }
    else if (param_1 == 0) {
      this = *(undefined4 **)(DAT_00512fec + 0x3a);
    }
    else if (param_1 == 1) {
      this = *(undefined4 **)(DAT_00512fec + 0x20);
    }
    h = FUN_00413970(this,(short *)*this);
  }
  else {
    if (param_1 == 2) {
      pbVar3 = (byte *)(DAT_00512fec + 0x28);
    }
    else if (param_1 == 0) {
      pbVar3 = (byte *)(DAT_00512fec + 0x3a);
    }
    else if (param_1 == 1) {
      pbVar3 = (byte *)(DAT_00512fec + 0x20);
    }
    h = FUN_00484ca0(1,0,pbVar3,*(undefined4 *)(DAT_005193e0 + 0xf2),
                     (uint)*(ushort *)(DAT_005193e0 + 0xf6),*(uint *)(DAT_005193e0 + 0xf8),
                     (uint)*(ushort *)(DAT_005193e0 + 0xfc));
    FUN_00413720((char *)pbVar3,1);
  }
  if (((param_2 != 0) && (*(HBRUSH *)(DAT_005193e0 + 0x4e) != h)) && (h != (HBRUSH)0x0)) {
    if (*(short *)(DAT_005193e0 + 0x16e) != 0) {
      SetBrushOrgEx(DAT_005193e4,(int)*(short *)(DAT_005193e0 + 0x170),
                    (int)*(short *)(DAT_005193e0 + 0x172),(LPPOINT)0x0);
      UnrealizeObject(h);
    }
    pvVar1 = *(HGDIOBJ *)(DAT_005193e0 + 0x4e);
    *(HBRUSH *)(DAT_005193e0 + 0x4e) = h;
    pvVar2 = SelectObject(DAT_005193e4,*(HGDIOBJ *)(DAT_005193e0 + 0x4e));
    if (DAT_005193c8 != 0) {
      FUN_00413d00(pvVar2);
      if (pvVar1 != pvVar2) {
        FUN_00413d00(pvVar1);
      }
    }
  }
  return h;
}


