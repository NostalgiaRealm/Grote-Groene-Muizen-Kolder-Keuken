
/* ==== FUN_00412c00 @ 00412c00 ==== 
 * signature: ushort * __stdcall FUN_00412c00(uint param_1, char param_2, byte param_3)
 * body: 00412c00-00412cb4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort * FUN_00412c00(uint param_1,char param_2,byte param_3)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  char cVar5;
  undefined4 uVar6;
  ushort *puVar7;
  
  puVar7 = (ushort *)0x0;
  bVar1 = true;
  bVar3 = FUN_004116b0();
  do {
    if (bVar1) {
      bVar4 = FUN_00410030(param_1);
      if (bVar4) goto LAB_00412c33;
    }
    else {
LAB_00412c33:
      if (param_2 == '\x01') {
        puVar7 = (ushort *)FUN_0040ac10(param_1);
      }
      else {
        puVar7 = FUN_0040e030(param_1);
      }
      bVar2 = param_3 & 1;
      if (puVar7 != (ushort *)0x0) goto LAB_00412c7f;
    }
    if (!bVar1) break;
    bVar1 = false;
    FUN_004116e0(bVar3);
    FUN_00411670(0);
    cVar5 = FUN_004253d0(param_1);
  } while (cVar5 != '\0');
  bVar2 = param_3;
  if (puVar7 == (ushort *)0x0) {
    uVar6 = FUN_00414730();
    if ((short)uVar6 == 0) {
      _DAT_00510e40 = 0xff94;
    }
  }
  else {
LAB_00412c7f:
    FUN_0040fe80(param_1,bVar2);
  }
  FUN_004116e0(bVar3);
  return puVar7;
}


