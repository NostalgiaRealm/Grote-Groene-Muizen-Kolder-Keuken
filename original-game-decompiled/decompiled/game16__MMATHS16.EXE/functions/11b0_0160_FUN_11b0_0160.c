
/* ==== FUN_11b0_0160 @ 11b0:0160 ==== 
 * signature: undefined __cdecl16far FUN_11b0_0160(void)
 * body: 11b0:0160-11b0:018e
 */

void __cdecl16far FUN_11b0_0160(void)

{
  int *piVar1;
  
  piVar1 = (int *)0x7508;
  do {
    if (piVar1[1] != 0 || *piVar1 != 0) {
      FUN_11c8_00e0(*piVar1,piVar1[1]);
    }
    piVar1 = piVar1 + 2;
  } while (piVar1 < (int *)0x7540);
  return;
}


