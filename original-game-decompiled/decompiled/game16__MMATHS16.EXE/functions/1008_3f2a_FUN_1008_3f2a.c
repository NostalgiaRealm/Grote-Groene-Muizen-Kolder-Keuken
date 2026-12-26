
/* ==== FUN_1008_3f2a @ 1008:3f2a ==== 
 * signature: undefined FUN_1008_3f2a(void)
 * body: 1008:3f2a-1008:3f88
 */

void FUN_1008_3f2a(void)

{
  char cVar1;
  byte bVar2;
  int unaff_BP;
  char *in_stack_00000008;
  
  FUN_1008_317c(0x1610,unaff_BP + 1);
  cVar1 = *in_stack_00000008;
  if (cVar1 == '\0') {
    FUN_1008_4415();
    return;
  }
  if ((byte)(cVar1 - 0x20U) < 0x59) {
    bVar2 = *(byte *)(ulong)((int)(uint *)&UINT_1610_18e2 + (uint)(byte)(cVar1 - 0x20U)) & 0xf;
  }
  else {
    bVar2 = 0;
  }
                    /* WARNING: Could not emulate address calculation at 0x10083f77 */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*(undefined2 *)
             ((char)(*(byte *)(ulong)((int)(uint *)&UINT_1610_18e2 + (uint)(byte)(bVar2 * '\b')) >>
                    4) * 2 + 0x3f1a))(cVar1);
  return;
}


