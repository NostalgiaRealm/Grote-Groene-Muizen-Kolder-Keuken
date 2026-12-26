
/* ==== FUN_004359cd @ 004359cd ==== 
 * signature: undefined __thiscall FUN_004359cd(void * this, char * param_1, int param_2)
 * body: 004359cd-004359cf
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Variable defined which should be unmapped: param_2 */

void __thiscall FUN_004359cd(void *this,char *param_1,int param_2)

{
  char *pcVar1;
  undefined6 uVar2;
  undefined4 in_EAX;
  int unaff_EBX;
  int unaff_ESI;
  int *unaff_EDI;
  char unaff_retaddr;
  
  uVar2 = *(undefined6 *)((int)unaff_EDI + 0x43);
  cRam2a004358 = cRam2a004358 + (char)in_EAX + (char)((uint)in_EAX >> 8);
  pcVar1 = (char *)((int)unaff_EDI + (unaff_EBX + 2) * 2 + 0x43);
  *pcVar1 = *pcVar1 + (char)this;
  *(char *)(unaff_EBX + 0x5a) = *(char *)(unaff_EBX + 0x5a) + (char)(unaff_EBX + 2);
  *(char *)(unaff_ESI + 0x58) = *(char *)(unaff_ESI + 0x58) + (char)((uint6)uVar2 >> 8);
  cRamf0004358 = cRamf0004358 + unaff_retaddr;
  pcVar1 = (char *)((int)this + (unaff_EBX + 6) * 2);
  *pcVar1 = *pcVar1 + (char)((uint)this >> 8);
  *(char *)(unaff_EBX + 0x60) = *(char *)(unaff_EBX + 0x60) + (char)unaff_EBX + '\a';
  pcVar1 = (char *)(CONCAT31((int3)((uint6)uVar2 >> 8),(char)uVar2 + (char)unaff_EDI) + -0x67ffbca7)
  ;
  *pcVar1 = *pcVar1 + (char)this;
  *(char *)(unaff_ESI + -0x49ffbca7) =
       *(char *)(unaff_ESI + -0x49ffbca7) + (char)((uint)param_1 >> 8);
  *param_1 = *param_1 + (char)param_1;
  *unaff_EDI = *unaff_EDI + param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


