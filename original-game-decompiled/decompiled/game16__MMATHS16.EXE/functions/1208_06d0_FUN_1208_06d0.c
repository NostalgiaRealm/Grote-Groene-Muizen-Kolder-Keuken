
/* ==== FUN_1208_06d0 @ 1208:06d0 ==== 
 * signature: undefined __stdcall16far FUN_1208_06d0(void)
 * body: 1208:06d0-1208:0737
 */

undefined4 __stdcall16far FUN_1208_06d0(void)

{
  int iVar1;
  int unaff_BP;
  undefined2 unaff_SS;
  
  if ((((*(int *)(unaff_BP + -6) != 0) || (*(int *)(unaff_BP + -4) != 0)) &&
      (*(int *)((int)*(undefined4 *)(unaff_BP + 6) + 0x20) < 0x10)) &&
     (iVar1 = FUN_1208_04dd(*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8)), iVar1 == 0
     )) {
    *(undefined2 *)(unaff_BP + -6) = 0;
    *(undefined2 *)(unaff_BP + -4) = 0;
  }
  if ((*(int *)(unaff_BP + -6) == 0) && (*(int *)(unaff_BP + -4) == 0)) {
    FUN_1370_0a4e(0x5e50,0x1608);
  }
  return CONCAT22(*(undefined2 *)(unaff_BP + -4),*(undefined2 *)(unaff_BP + -6));
}


