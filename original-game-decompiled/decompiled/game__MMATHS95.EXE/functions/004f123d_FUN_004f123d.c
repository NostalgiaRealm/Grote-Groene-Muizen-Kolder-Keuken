
/* ==== FUN_004f123d @ 004f123d ==== 
 * signature: undefined __fastcall FUN_004f123d(uint param_1, byte * param_2)
 * body: 004f123d-004f123f
 */

/* WARNING: Instruction at (ram,0x004f1267) overlaps instruction at (ram,0x004f1265)
    */

void __fastcall FUN_004f123d(uint param_1,byte *param_2)

{
  byte *pbVar1;
  uint uVar2;
  code *pcVar3;
  byte bVar5;
  uint in_EAX;
  byte *pbVar4;
  char cVar6;
  byte bVar7;
  byte unaff_BL;
  byte unaff_BH;
  uint *unaff_EDI;
  
  uVar2 = *unaff_EDI;
  *unaff_EDI = *unaff_EDI + param_1;
  *unaff_EDI = *unaff_EDI + param_1 + (uint)CARRY4(uVar2,param_1);
  pbVar4 = (byte *)(in_EAX ^ 0x52000000);
  *unaff_EDI = *unaff_EDI + param_1;
  if (*unaff_EDI == 0) {
    pbVar1 = pbVar4 + -0x3dffb0ef;
    bVar7 = *pbVar1;
    *pbVar1 = *pbVar1 + unaff_BL;
    *(int *)((int)unaff_EDI + -1) =
         *(int *)((int)unaff_EDI + -1) + param_1 + (uint)CARRY1(bVar7,unaff_BL);
    out(0x11,pbVar4);
    unaff_EDI = (uint *)((int)unaff_EDI + -2);
    bVar7 = (byte)param_2;
    param_2 = (byte *)CONCAT31((int3)((uint)param_2 >> 8),bVar7 + unaff_BH);
    *unaff_EDI = *unaff_EDI + param_1 + (uint)CARRY1(bVar7,unaff_BH);
    pbVar4 = (byte *)(CONCAT31((int3)((uint)pbVar4 >> 8),(char)in_EAX) | 0x12);
  }
  else {
    *(char *)((int)param_2 * 2) = *(char *)((int)param_2 * 2) + (char)param_1;
  }
  bVar7 = *param_2;
  bVar5 = (byte)((uint)pbVar4 >> 8);
  *param_2 = *param_2 + bVar5;
  cVar6 = (char)param_1 + *(char *)((int)unaff_EDI + -1) + CARRY1(bVar7,bVar5);
  *param_2 = *param_2 ^ (byte)param_2;
  bVar7 = *pbVar4;
  bVar5 = (byte)(param_1 >> 8);
  *pbVar4 = *pbVar4 + bVar5;
  *(int *)((int)unaff_EDI + -2) =
       *(int *)((int)unaff_EDI + -2) + CONCAT31((int3)(param_1 >> 8),cVar6) +
       (uint)CARRY1(bVar7,bVar5);
  cRam0d0d0d0d = cRam0d0d0d0d + cVar6;
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


