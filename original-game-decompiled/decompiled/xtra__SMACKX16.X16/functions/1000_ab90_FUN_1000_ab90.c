
/* ==== FUN_1000_ab90 @ 1000:ab90 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_ab90(void)
 * body: 1000:ab90-1000:ad35
 */

undefined2 __cdecl16far FUN_1000_ab90(void)

{
  byte bVar1;
  char cVar2;
  char *in_AX;
  byte bVar3;
  undefined2 in_DX;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  undefined2 unaff_SS;
  bool bVar7;
  bool bVar8;
  char local_2c [16];
  undefined1 local_1c [6];
  undefined1 local_16 [6];
  undefined1 local_10 [6];
  
  for (; ((iVar5 = 0, *in_AX == ' ' || (*in_AX == '\t')) && (*in_AX != '\0')); in_AX = in_AX + 1) {
  }
  while( true ) {
    cVar2 = *in_AX;
    if ((cVar2 == '\0') || (0xf < iVar5)) goto LAB_1000_abfc;
    if ((cVar2 == ' ') || (cVar2 == '\t')) break;
    in_AX = in_AX + 1;
    local_2c[iVar5] = cVar2;
    iVar5 = iVar5 + 1;
  }
  local_2c[iVar5] = '\0';
LAB_1000_abfc:
  if (iVar5 < 0x10) {
    local_2c[iVar5] = '\0';
  }
  pbVar4 = (byte *)ZEXT24(local_2c);
  pbVar6 = (byte *)ZEXT24(local_10);
  while( true ) {
    bVar1 = *pbVar4;
    bVar3 = *pbVar6;
    if ((0x60 < bVar1) && (bVar1 < 0x7b)) {
      bVar1 = bVar1 - 0x20;
    }
    if ((0x60 < bVar3) && (bVar3 < 0x7b)) {
      bVar3 = bVar3 - 0x20;
    }
    bVar7 = bVar1 < bVar3;
    bVar8 = bVar1 == bVar3;
    if (!bVar8) break;
    bVar7 = false;
    bVar8 = true;
    if (bVar1 == 0) break;
    pbVar4 = pbVar4 + 1;
    pbVar6 = pbVar6 + 1;
  }
  cVar2 = !bVar8;
  if (!bVar7 && !bVar8) {
    cVar2 = -cVar2;
  }
  if (cVar2 != '\0') {
    pbVar4 = (byte *)ZEXT24(local_2c);
    pbVar6 = (byte *)ZEXT24(local_16);
    while( true ) {
      bVar1 = *pbVar4;
      bVar3 = *pbVar6;
      if ((0x60 < bVar1) && (bVar1 < 0x7b)) {
        bVar1 = bVar1 - 0x20;
      }
      if ((0x60 < bVar3) && (bVar3 < 0x7b)) {
        bVar3 = bVar3 - 0x20;
      }
      bVar7 = bVar1 < bVar3;
      bVar8 = bVar1 == bVar3;
      if (!bVar8) break;
      bVar7 = false;
      bVar8 = true;
      if (bVar1 == 0) break;
      pbVar4 = pbVar4 + 1;
      pbVar6 = pbVar6 + 1;
    }
    cVar2 = !bVar8;
    if (!bVar7 && !bVar8) {
      cVar2 = -cVar2;
    }
    if (cVar2 == '\0') {
      return 0;
    }
    pbVar4 = (byte *)ZEXT24(local_2c);
    pbVar6 = (byte *)ZEXT24(local_1c);
    while( true ) {
      bVar1 = *pbVar4;
      bVar3 = *pbVar6;
      if ((0x60 < bVar1) && (bVar1 < 0x7b)) {
        bVar1 = bVar1 - 0x20;
      }
      if ((0x60 < bVar3) && (bVar3 < 0x7b)) {
        bVar3 = bVar3 - 0x20;
      }
      bVar7 = bVar1 < bVar3;
      bVar8 = bVar1 == bVar3;
      if (!bVar8) break;
      bVar7 = false;
      bVar8 = true;
      if (bVar1 == 0) break;
      pbVar4 = pbVar4 + 1;
      pbVar6 = pbVar6 + 1;
    }
    cVar2 = !bVar8;
    if (!bVar7 && !bVar8) {
      cVar2 = -cVar2;
    }
    if (cVar2 == '\0') {
      return 0;
    }
  }
  return 0;
}


