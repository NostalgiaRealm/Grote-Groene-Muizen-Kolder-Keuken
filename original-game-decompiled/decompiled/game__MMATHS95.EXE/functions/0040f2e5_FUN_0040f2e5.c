
/* ==== FUN_0040f2e5 @ 0040f2e5 ==== 
 * signature: undefined __fastcall FUN_0040f2e5(int param_1, undefined2 param_2)
 * body: 0040f2e5-0040f2e7
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_0040f2e5(int param_1,undefined2 param_2)

{
  code *pcVar1;
  undefined4 in_EAX;
  int iVar2;
  char *pcVar3;
  int extraout_ECX;
  char cVar4;
  char cVar5;
  char unaff_BL;
  char unaff_BH;
  int *unaff_EDI;
  char in_OF;
  undefined6 uVar6;
  
  uVar6 = CONCAT24(param_2,in_EAX);
  pcVar1 = (code *)swi(4);
  if (in_OF == '\x01') {
    uVar6 = (*pcVar1)();
    param_1 = extraout_ECX;
  }
  iVar2 = (int)uVar6;
  out((short)((uint6)uVar6 >> 0x20),iVar2);
  cVar4 = (char)((uint6)uVar6 >> 0x20);
  cVar5 = (char)((uint6)uVar6 >> 0x28) + cVar4;
  out(CONCAT11(cVar5,cVar4),iVar2 + 1);
  cVar5 = cVar5 + unaff_BL;
  out(CONCAT11(cVar5,cVar4),iVar2 + 2);
  cVar5 = cVar5 + (char)((uint)(iVar2 + 3) >> 8);
  out(CONCAT11(cVar5,cVar4),iVar2 + 3);
  cVar5 = cVar5 + (char)((uint)param_1 >> 8);
  out(CONCAT11(cVar5,cVar4),iVar2 + 4);
  cVar5 = cVar5 * '\x02';
  out(CONCAT11(cVar5,cVar4),iVar2 + 5);
  cVar5 = cVar5 + unaff_BH;
  out(CONCAT11(cVar5,cVar4),iVar2 + 6);
  *(char *)(param_1 + -0xe) = *(char *)(param_1 + -0xe) + cVar5;
  pcVar3 = (char *)(iVar2 + 8);
  *pcVar3 = *pcVar3 + (char)pcVar3;
  *unaff_EDI = (int)(pcVar3 + *unaff_EDI);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


