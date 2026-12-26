
/* ==== FUN_00425fa1 @ 00425fa1 ==== 
 * signature: undefined __fastcall FUN_00425fa1(undefined4 param_1, undefined4 param_2)
 * body: 00425fa1-00425fa3
 */

/* WARNING: Instruction at (ram,0x004260cb) overlaps instruction at (ram,0x004260ca)
    */

void __fastcall FUN_00425fa1(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  int in_EAX;
  char cVar5;
  int iVar6;
  int iVar7;
  int unaff_EBX;
  int unaff_EBP;
  int *unaff_ESI;
  int *unaff_EDI;
  HRGN in_stack_00000014;
  ushort in_stack_000002a8;
  int in_stack_000002ac;
  int in_stack_000002b0;
  short in_stack_000002d0;
  short in_stack_000002d4;
  
  cVar5 = (char)unaff_EBX;
  iVar6 = CONCAT22((short)((uint)param_2 >> 0x10),
                   CONCAT11((char)((uint)param_2 >> 8) + cVar5,(char)param_2)) + 1;
  iVar6 = CONCAT22((short)((uint)iVar6 >> 0x10),
                   CONCAT11((char)((uint)iVar6 >> 8) + cVar5,(char)iVar6)) + 1;
  iVar6 = CONCAT22((short)((uint)iVar6 >> 0x10),
                   CONCAT11((char)((uint)iVar6 >> 8) + cVar5,(char)iVar6)) + 1;
  iVar6 = CONCAT22((short)((uint)iVar6 >> 0x10),
                   CONCAT11((char)((uint)iVar6 >> 8) + cVar5,(char)iVar6)) + 1;
  iVar7 = CONCAT22((short)((uint)iVar6 >> 0x10),
                   CONCAT11((char)((uint)iVar6 >> 8) + cVar5,(char)iVar6)) + 1;
  pcVar1 = (char *)((int)&in_stack_00000014[0x1c00010].unused + unaff_EBX * 2 + 2);
  *pcVar1 = *pcVar1 + (char)in_EAX;
  *unaff_EDI = *unaff_EDI + in_EAX;
  iVar6 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + (char)*unaff_EDI) + *unaff_EDI;
  iVar6 = CONCAT31((int3)((uint)iVar6 >> 8),(char)iVar6 + '\a') + 0x7070707;
  pcVar1 = (char *)(CONCAT22((short)((uint)iVar7 >> 0x10),
                             CONCAT11((char)((uint)iVar7 >> 8) + cVar5,(char)iVar7)) + -0x32ffbda5);
  *pcVar1 = *pcVar1 + (char)((uint)in_stack_00000014 >> 8);
  bVar4 = (char)iVar6 + (char)(in_stack_000002a8 + 1 >> 8);
  cVar5 = (char)in_stack_00000014;
  cRam2d00425b = cRam2d00425b + cVar5;
  pcVar1 = (char *)(CONCAT31((int3)((uint)iVar6 >> 8),bVar4) + 0x5a);
  *pcVar1 = *pcVar1 + (char)((uint)(in_stack_000002ac + 2) >> 8);
  *(char *)(unaff_EBP + 0x5b) = *(char *)(unaff_EBP + 0x5b) + cVar5;
  pbVar2 = (byte *)(in_stack_000002b0 + -0x74a9ef14);
  bVar3 = *pbVar2;
  *pbVar2 = *pbVar2 + bVar4;
  if ((*pbVar2 != 0) &&
     ((*(char *)(in_stack_000002b0 + 0xa4a8b16) =
            (*(char *)(in_stack_000002b0 + 0xa4a8b16) - cVar5) - CARRY1(bVar3,bVar4),
      DAT_0051942c == in_stack_00000014 || (in_stack_00000014 == DAT_00519430)))) {
    FUN_00402190((short *)(in_stack_000002ac + 6),in_stack_000002d0,in_stack_000002d4);
    return;
  }
  OffsetRgn(in_stack_00000014,(int)in_stack_000002d0,(int)in_stack_000002d4);
  FUN_00401900(unaff_ESI,(LPRECT)&stack0x000002b8);
  return;
}


