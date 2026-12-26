
/* ==== FUN_00426079 @ 00426079 ==== 
 * signature: undefined __fastcall FUN_00426079(HRGN param_1, int param_2, int param_3, int param_4)
 * body: 00426079-0042607b
 */

/* WARNING: Instruction at (ram,0x004260cb) overlaps instruction at (ram,0x004260ca)
    */
/* WARNING: Variable defined which should be unmapped: param_3 */

void __fastcall FUN_00426079(HRGN param_1,int param_2,int param_3,int param_4)

{
  char *pcVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  undefined4 in_EAX;
  char cVar5;
  int unaff_EBP;
  int *unaff_ESI;
  int unaff_retaddr;
  short in_stack_00000028;
  short in_stack_0000002c;
  
  *(char *)(param_2 + -0x32ffbda6) = *(char *)(param_2 + -0x32ffbda6) + (char)((uint)param_1 >> 8);
  bVar4 = (char)in_EAX + (char)((uint)(unaff_retaddr + 1) >> 8);
  cVar5 = (char)param_1;
  cRam2d00425b = cRam2d00425b + cVar5;
  pcVar1 = (char *)(CONCAT31((int3)((uint)in_EAX >> 8),bVar4) + 0x5a);
  *pcVar1 = *pcVar1 + (char)((uint)(param_3 + 2) >> 8);
  *(char *)(unaff_EBP + 0x5b) = *(char *)(unaff_EBP + 0x5b) + cVar5;
  pbVar2 = (byte *)(param_4 + -0x74a9ef14);
  bVar3 = *pbVar2;
  *pbVar2 = *pbVar2 + bVar4;
  if ((*pbVar2 != 0) &&
     ((*(char *)(param_4 + 0xa4a8b16) =
            (*(char *)(param_4 + 0xa4a8b16) - cVar5) - CARRY1(bVar3,bVar4), DAT_0051942c == param_1
      || (param_1 == DAT_00519430)))) {
    FUN_00402190((short *)(param_3 + 6),in_stack_00000028,in_stack_0000002c);
    return;
  }
  OffsetRgn(param_1,(int)in_stack_00000028,(int)in_stack_0000002c);
  FUN_00401900(unaff_ESI,(LPRECT)&stack0x00000010);
  return;
}


