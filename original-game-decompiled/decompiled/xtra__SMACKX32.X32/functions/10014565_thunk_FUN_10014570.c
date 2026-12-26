
/* ==== thunk_FUN_10014570 @ 10014565 ==== 
 * signature: undefined __stdcall thunk_FUN_10014570(void)
 * body: 10014565-10014566
 * thunk to: FUN_10014570
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_10014570(void)

{
  uint uVar1;
  uint *puVar2;
  char cVar3;
  undefined4 in_EAX;
  undefined4 uVar4;
  uint uVar5;
  byte bVar6;
  uint *puVar7;
  short sVar8;
  uint uVar9;
  short unaff_BX;
  uint unaff_EBP;
  uint *unaff_ESI;
  
  puVar2 = DAT_10017f88;
  uVar9 = *(uint *)(DAT_10017f4c + (unaff_EBP & 0xff) * 4);
  bVar6 = (byte)uVar9;
  uVar4 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX - bVar6);
  puVar7 = (uint *)((uVar9 >> 8) + _DAT_10017fe4);
  uVar9 = *puVar7;
  sVar8 = (short)uVar9;
  uVar5 = unaff_EBP >> (bVar6 & 0x1f);
  while (DAT_10018010 = (char)uVar4, unaff_BX == sVar8) {
    cVar3 = DAT_10018010 + -1;
    if (cVar3 == '\0') {
      uVar5 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      cVar3 = ' ';
    }
    uVar4 = CONCAT31((int3)((uint)uVar4 >> 8),cVar3);
    uVar9 = uVar9 >> 0xd & 0xffff8;
    if ((uVar5 & 1) == 0) {
      uVar9 = 4;
    }
    puVar7 = (uint *)((int)puVar7 + uVar9);
    uVar9 = *puVar7;
    uVar5 = uVar5 >> 1;
    sVar8 = (short)uVar9;
  }
  uVar5 = CONCAT22((short)((uint)uVar4 >> 0x10),(short)(uVar9 >> 0x10));
  if (*DAT_10017f84 != uVar9) {
    uVar1 = *DAT_10017f84;
    DAT_10017fb8 = uVar5;
    *DAT_10017f84 = uVar9;
    puVar7 = DAT_10017f8c;
    uVar9 = *puVar2;
    *puVar2 = uVar1;
    uVar5 = DAT_10017fb8;
    *puVar7 = uVar9;
  }
  DAT_10017fa4 = *(undefined4 *)(&DAT_10018030 + (uVar5 & 0xfc));
                    /* WARNING: Jumptable at 0x1001460d did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&DAT_10017f90 + (uVar5 & 3) * 4))();
  return;
}


