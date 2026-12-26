
/* ==== FUN_1008_0ede @ 1008:0ede ==== 
 * signature: undefined FUN_1008_0ede(void)
 * body: 1008:0ede-1008:0f14
 */

/* WARNING: Removing unreachable block (ram,0x10080f02) */

void FUN_1008_0ede(undefined2 param_1,uint param_2)

{
  code *pcVar1;
  int unaff_BP;
  bool bVar2;
  
  if (param_2 < DAT_1610_14e8) {
    bVar2 = false;
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)(unaff_BP + 1);
    if (!bVar2) {
      *(undefined1 *)(param_2 + 0x14ee) = 0;
    }
  }
  FUN_1008_31ca();
  return;
}


