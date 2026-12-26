
/* ==== FUN_004d7451 @ 004d7451 ==== 
 * signature: undefined __fastcall FUN_004d7451(int param_1, undefined4 param_2, int param_3)
 * body: 004d7451-004d7453
 */

/* WARNING: Instruction at (ram,0x004d74b9) overlaps instruction at (ram,0x004d74b8)
    */

void __fastcall FUN_004d7451(int param_1,undefined4 param_2,int param_3)

{
  byte *pbVar1;
  uint *puVar2;
  byte bVar3;
  code *pcVar4;
  byte in_AL;
  char cVar5;
  undefined4 uVar6;
  byte bVar7;
  char *unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  char *pcVar9;
  undefined2 in_CS;
  byte in_CF;
  byte in_AF;
  short unaff_retaddr;
  byte bVar8;
  
  pbVar1 = (byte *)(unaff_EBP + param_1 * 2);
  bVar8 = (byte)((uint)param_2 >> 8);
  bVar3 = bVar8 - *pbVar1;
  bVar7 = bVar3 - in_CF;
  pcVar9 = (char *)(unaff_ESI + *(int *)(unaff_EBP + param_1 * 2) +
                   (uint)(bVar8 < *pbVar1 || bVar3 < in_CF));
  puVar2 = (uint *)(unaff_EBP + param_1 * 2);
  *puVar2 = *puVar2 & (uint)pcVar9;
  pbVar1 = (byte *)(unaff_EBP + param_1 * 2);
  bVar3 = *pbVar1;
  *pbVar1 = *pbVar1 - bVar7;
  cVar5 = in_AL + (9 < (in_AL & 0xf) | in_AF) * -6 + (0x99 < in_AL || bVar3 < bVar7) * -0x60;
  if (cVar5 == '\0') {
    FUN_00411c20(unaff_retaddr,param_3);
    return;
  }
  *pcVar9 = *pcVar9 + bVar7;
  if (*pcVar9 == '\0') {
    (*(code *)(unaff_EBX + -0x7d))(in_CS);
  }
  else {
    *unaff_EBX = *unaff_EBX + (char)param_2;
    if (*unaff_EBX != '\0') {
      unaff_EBX[0x74] = unaff_EBX[0x74] + cVar5;
      pcVar9 = (char *)(CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11(bVar7,(char)param_2)) +
                       0x74);
      *pcVar9 = *pcVar9 + (char)param_1;
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  uVar6 = FUN_00435150(2,8,&param_3);
  if ((char)uVar6 == '\0') {
    return;
  }
  switch(*(undefined4 *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874)) {
  case 1:
    unaff_EBX = (char *)(uint)(param_3 == 0xe9);
    break;
  case 2:
    unaff_EBX = (char *)(uint)(param_3 == 0x1e5);
    break;
  case 3:
    unaff_EBX = (char *)(uint)(param_3 == 0x1ee);
    break;
  case 4:
    if ((param_3 != 0xf1) && (param_3 != 0xd8)) {
      unaff_EBX = (char *)0x0;
      break;
    }
    goto LAB_004d759e;
  case 5:
    unaff_EBX = (char *)(uint)(param_3 == 0x9d);
    break;
  case 6:
    unaff_EBX = (char *)(uint)(param_3 == 0x1ee);
    break;
  case 8:
    unaff_EBX = (char *)(uint)(param_3 == 0x1ed);
    break;
  case 9:
    if ((param_3 != 0x159) && (unaff_EBX = (char *)0x0, param_3 != 0xd8)) break;
LAB_004d759e:
    unaff_EBX = (char *)0x1;
  }
  FUN_00411c20(4,(int)(char)unaff_EBX);
  return;
}


