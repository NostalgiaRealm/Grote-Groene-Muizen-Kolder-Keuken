
/* ==== FUN_004d5bd0 @ 004d5bd0 ==== 
 * signature: undefined4 __stdcall FUN_004d5bd0(byte * param_1, byte * param_2)
 * body: 004d5bd0-004d5cd7
 */

int FUN_004d5bd0(byte *param_1,byte *param_2)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  undefined2 extraout_var;
  uint uVar4;
  uint uVar5;
  short sVar6;
  short sVar7;
  byte *unaff_EDI;
  byte *pbVar8;
  undefined2 uVar9;
  undefined2 unaff_retaddr;
  ushort local_6;
  ushort local_4;
  ushort uStack_2;
  
  sVar6 = 1;
  sVar7 = 1;
  if (*param_1 == 0xff) {
    uVar4 = 0xffffffff;
    pbVar8 = param_1 + 1;
    do {
      unaff_EDI = pbVar8;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      unaff_EDI = pbVar8 + 1;
      bVar1 = *pbVar8;
      pbVar8 = unaff_EDI;
    } while (bVar1 != 0);
    uVar4 = ~uVar4 - 1;
  }
  else {
    uVar4 = (uint)*param_1;
  }
  if (*param_2 == 0xff) {
    uVar5 = 0xffffffff;
    pbVar8 = param_2 + 1;
    do {
      unaff_EDI = pbVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      unaff_EDI = pbVar8 + 1;
      bVar1 = *pbVar8;
      pbVar8 = unaff_EDI;
    } while (bVar1 != 0);
    uVar5 = ~uVar5 - 1;
  }
  else {
    uVar5 = (uint)*param_2;
  }
  uVar2 = (ushort)uVar4;
  uVar3 = (uint)(short)uVar2;
  if (uVar3 != uVar5) {
    return (uint)(uint3)(int3)(char)(uVar4 >> 8) << 8;
  }
  while( true ) {
    if ((short)uVar2 < 1) {
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
    uVar2 = FUN_00447f10(param_1 + sVar6,0x511480,&local_6);
    uVar9 = (undefined2)((uint)unaff_EDI >> 0x10);
    uStack_2 = FUN_00447f10(param_2 + sVar7,0x511480,&local_4);
    if (local_4 != local_6) break;
    uVar5 = FUN_0049d8c0(CONCAT22(uVar9,uVar2),0x511080);
    unaff_EDI = (byte *)CONCAT22(uVar9,(short)uVar5);
    uVar3 = FUN_0049d8c0(CONCAT22(unaff_retaddr,uStack_2),0x511080);
    if ((short)uVar3 != (short)uVar5) {
      return uVar3 & 0xffffff00;
    }
    sVar6 = sVar6 + local_6;
    sVar7 = sVar7 + local_4;
    uVar2 = (short)uVar4 - local_6;
    uVar4 = (uint)uVar2;
  }
  return CONCAT22(extraout_var,uStack_2) & 0xffffff00;
}


