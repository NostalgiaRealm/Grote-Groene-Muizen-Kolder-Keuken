
/* ==== FUN_0048c0f0 @ 0048c0f0 ==== 
 * signature: undefined4 __stdcall FUN_0048c0f0(void)
 * body: 0048c0f0-0048c142
 */

undefined4 FUN_0048c0f0(void)

{
  int *piVar1;
  
  FUN_0048efc0();
  piVar1 = FUN_0040ac10(10);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)*piVar1 = 10;
    *(undefined2 *)(*piVar1 + 4) = 0;
    *(undefined2 *)(*piVar1 + 8) = 0;
    *(undefined2 *)(*piVar1 + 2) = 0;
    *(undefined2 *)(*piVar1 + 6) = 0;
  }
  *(undefined2 *)(DAT_005193e0 + 0x100) = 0;
  *(int **)(DAT_00512fec + 100) = piVar1;
  return *(undefined4 *)(DAT_00512fec + 100);
}


