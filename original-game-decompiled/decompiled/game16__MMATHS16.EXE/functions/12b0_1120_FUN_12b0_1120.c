
/* ==== FUN_12b0_1120 @ 12b0:1120 ==== 
 * signature: undefined __cdecl16far FUN_12b0_1120(void)
 * body: 12b0:1120-12b0:116b
 */

void __cdecl16far FUN_12b0_1120(void)

{
  int *piVar1;
  uint *unaff_CS;
  uint *puVar2;
  undefined4 local_8;
  
  piVar1 = (int *)0x911c;
  do {
    local_8 = (int *)CONCAT22(DAT_1610_1e5e,piVar1);
    puVar2 = unaff_CS;
    if (*piVar1 != 0) {
      puVar2 = (uint *)&UINT_1610_1740;
      DELETEOBJECT(unaff_CS,*piVar1);
      *local_8 = 0;
    }
    piVar1 = piVar1 + 1;
    unaff_CS = puVar2;
  } while (piVar1 < (int *)0x9126);
  if (DAT_1610_065e != 0) {
    DELETEOBJECT(puVar2,DAT_1610_065e);
    DAT_1610_065e = 0;
  }
  return;
}


