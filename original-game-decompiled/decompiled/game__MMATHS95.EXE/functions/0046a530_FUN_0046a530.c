
/* ==== FUN_0046a530 @ 0046a530 ==== 
 * signature: undefined __stdcall FUN_0046a530(void)
 * body: 0046a530-0046a635
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046a530(void)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  byte *pbVar7;
  byte abStackY_8108 [32744];
  byte local_108 [264];
  
  uVar3 = 0;
  do {
    uVar2 = uVar3 + 1;
    (&DAT_005105e4)[(short)uVar3] = uVar3 | 0x2000;
    uVar3 = uVar2;
  } while ((short)uVar2 < 0x21);
  uVar3 = 0x21;
  do {
    iVar6 = (int)(short)uVar3;
    uVar2 = uVar3 | 0x8000;
    uVar3 = uVar3 + 1;
    (&DAT_005105e4)[iVar6] = uVar2;
  } while ((short)uVar3 < 0x100);
  _DAT_005105fe = 0x1000;
  uVar3 = 0x30;
  do {
    uVar2 = uVar3 + 1;
    (&DAT_005105e4)[(short)uVar3] = uVar3 | 0x4000;
    uVar3 = uVar2;
  } while ((short)uVar2 < 0x3a);
  DAT_00510ba4 = 0xc2;
  if (DAT_00511078 != '\0') {
    DAT_00510ba4 = 0xac;
  }
  (&DAT_005105e4)[DAT_00510ba4] = CONCAT11(0x20,(char)DAT_00510ba4);
  FUN_00451970(local_108,0x108,1);
  if (local_108[0] == 0xff) {
    pbVar7 = local_108;
    iVar6 = -1;
    do {
      pbVar7 = pbVar7 + 1;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
    } while (*pbVar7 != 0);
    uVar3 = ~(ushort)iVar6 - 1;
  }
  else {
    uVar3 = (ushort)local_108[0];
  }
  sVar4 = 1;
  if (1 < (short)uVar3) {
    do {
      sVar5 = sVar4 + 2;
      bVar1 = local_108[sVar4 + 1];
      (&DAT_005105e4)[local_108[sVar4]] = (ushort)bVar1;
      (&DAT_005105e4)[(short)(ushort)bVar1] = (ushort)bVar1;
      sVar4 = sVar5;
    } while (sVar5 < (short)uVar3);
  }
  return;
}


