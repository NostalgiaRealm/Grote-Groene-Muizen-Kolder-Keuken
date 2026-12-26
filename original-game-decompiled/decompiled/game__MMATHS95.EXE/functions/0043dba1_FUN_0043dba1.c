
/* ==== FUN_0043dba1 @ 0043dba1 ==== 
 * signature: undefined __stdcall FUN_0043dba1(void)
 * body: 0043dba1-0043dba3
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_0043dba1(void)

{
  undefined1 in_AL;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = in_AL;
  unaff_EDI[1] = in_AL;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


