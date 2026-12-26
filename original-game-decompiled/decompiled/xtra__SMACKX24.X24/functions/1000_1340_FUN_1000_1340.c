
/* ==== FUN_1000_1340 @ 1000:1340 ==== 
 * signature: undefined __cdecl16near FUN_1000_1340(void)
 * body: 1000:1340-1000:136f
 */

void __cdecl16near FUN_1000_1340(void)

{
  code *pcVar1;
  undefined2 *puVar2;
  undefined2 unaff_CS;
  
  while( true ) {
    if (DAT_1008_18ca == (undefined2 *)0x0) break;
    pcVar1 = (code *)swi(0x31);
    puVar2 = DAT_1008_18ca;
    DAT_1008_18ca = (undefined2 *)*DAT_1008_18ca;
    (*pcVar1)();
    LOCALFREE(unaff_CS,puVar2);
    unaff_CS = 0x1010;
  }
  return;
}


