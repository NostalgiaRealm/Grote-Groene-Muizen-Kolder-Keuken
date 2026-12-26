
/* ==== FUN_00425d25 @ 00425d25 ==== 
 * signature: undefined __fastcall FUN_00425d25(int param_1, int param_2)
 * body: 00425d25-00425d27
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00425d25(int param_1,int param_2)

{
  ushort *puVar1;
  undefined1 *puVar2;
  short sVar3;
  int in_EAX;
  char cVar4;
  char *pcVar6;
  char cVar7;
  char *unaff_EBX;
  char *unaff_ESI;
  int unaff_EDI;
  undefined1 in_CF;
  char *pcVar5;
  
  puVar2 = (undefined1 *)(param_2 + in_EAX * 2);
  *puVar2 = (char)(CONCAT11(in_CF,*puVar2) >> 1);
  puVar1 = (ushort *)(unaff_ESI + 0x42);
  sVar3 = ((ushort)param_2 & 3) - (*puVar1 & 3);
  *puVar1 = *puVar1 + (ushort)(0 < sVar3) * sVar3;
  *(char *)(param_1 + -0x1affbdaa) = *(char *)(param_1 + -0x1affbdaa) + (char)((uint)param_2 >> 8);
  *(char *)(param_1 + 0x57) = *(char *)(param_1 + 0x57) + (char)unaff_EBX;
  cVar7 = (char)((uint)unaff_EBX >> 8);
  *(char *)(in_EAX + 0x57) = *(char *)(in_EAX + 0x57) + cVar7;
  unaff_ESI[-0x28ffbda9] = unaff_ESI[-0x28ffbda9] + cVar7;
  cVar4 = (char)param_1;
  pcVar5 = (char *)CONCAT22((short)((uint)param_1 >> 0x10),
                            CONCAT11((char)((uint)param_1 >> 8) + cVar7,cVar4));
  *pcVar5 = *pcVar5 + cVar4;
  *unaff_EBX = *unaff_EBX + (char)((uint)unaff_EDI >> 8);
  pcVar6 = (char *)(param_2 + 7);
  *pcVar6 = *pcVar6 + (char)((uint)pcVar6 >> 8);
  pcVar5[0x5900425c] = pcVar5[0x5900425c] + (char)((uint)(param_2 + 8) >> 8);
  unaff_EBX[0x58] = unaff_EBX[0x58] + cVar4;
  *(char *)(param_2 + 0x5f) = *(char *)(param_2 + 0x5f) + (char)((uint)(param_2 + 10) >> 8);
  *unaff_ESI = *unaff_ESI + (char)unaff_ESI;
  *(int *)(param_2 + 0xb) = (int)(unaff_ESI + *(int *)(param_2 + 0xb));
  SegmentLimit(*(undefined4 *)(pcVar5 + unaff_EDI));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


