
/* ==== FUN_12d0_117c @ 12d0:117c ==== 
 * signature: undefined __stdcall16far FUN_12d0_117c(void)
 * body: 12d0:117c-12d0:11cc
 */

void __stdcall16far FUN_12d0_117c(int *param_1)

{
  int *piVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  piVar1 = (int *)param_1;
  if (((((*(byte *)(piVar1 + 10) & 1) != 0) && (*param_1 == 1)) && (piVar1[1] == 0)) &&
     (*(long *)(piVar1 + 2) != 0)) {
    RELEASEDC(unaff_CS,piVar1[2]);
  }
  param_1[0] = 0;
  param_1[1] = 0;
  (piVar1 + 10)[0] = 0;
  (piVar1 + 10)[1] = 0;
  (piVar1 + 0xc)[0] = 0;
  (piVar1 + 0xc)[1] = 0;
  (piVar1 + 0xe)[0] = 0;
  (piVar1 + 0xe)[1] = 0;
  return;
}


