
/* ==== FUN_004a758e @ 004a758e ==== 
 * signature: uint __fastcall FUN_004a758e(undefined4 param_1, int param_2)
 * body: 004a758e-004a758f
 */

uint __fastcall FUN_004a758e(undefined4 param_1,int param_2)

{
  char *pcVar1;
  code *pcVar2;
  char cVar3;
  undefined4 in_EAX;
  uint uVar4;
  char cVar5;
  char cVar6;
  byte bVar7;
  char cVar8;
  char *unaff_EBX;
  byte in_CF;
  byte in_AF;
  
  bVar7 = (byte)in_EAX;
  cVar3 = bVar7 + (9 < (bVar7 & 0xf) | in_AF) * -6 + (0x99 < bVar7 | in_CF) * -0x60;
  uVar4 = CONCAT31((int3)((uint)in_EAX >> 8),cVar3);
  if (cVar3 == '\0') {
    pcVar2 = (code *)swi(3);
    uVar4 = (*pcVar2)();
    return uVar4;
  }
  cVar3 = (char)((uint)in_EAX >> 8);
  *(char *)(param_2 + 0x74) = *(char *)(param_2 + 0x74) + cVar3;
  bVar7 = (char)param_2 - 1;
  pcVar1 = (char *)(uVar4 + 0xcd004a74);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  cVar8 = (char)((uint)unaff_EBX >> 8);
  if (*pcVar1 == '\0') {
    *(byte *)(uVar4 - 0x18) = *(byte *)(uVar4 - 0x18) | bVar7;
  }
  else {
    cVar5 = (char)param_1;
    cVar6 = (char)((uint)param_1 >> 8) + cVar8;
    if (cVar6 != '\0') {
      cRam25004a74 = cRam25004a74 + cVar3;
      if (cRam25004a74 != '\0') {
        *unaff_EBX = *unaff_EBX + cVar6;
        if (*unaff_EBX != '\0') {
          return uVar4;
        }
        *(char *)(uVar4 + 0x75) = *(char *)(uVar4 + 0x75) + bVar7;
        pcVar2 = (code *)swi(3);
        uVar4 = (*pcVar2)();
        return uVar4;
      }
      goto code_r0x004a75f5;
    }
  }
  uVar4 = CONCAT22((short)((uint)in_EAX >> 0x10),
                   CONCAT11((char)((short)uVar4 % (short)cVar8),(char)((short)uVar4 / (short)cVar8))
                  );
  cVar5 = -(uVar4 == 0);
code_r0x004a75f5:
  return CONCAT31((int3)(uVar4 >> 8),-cVar5);
}


