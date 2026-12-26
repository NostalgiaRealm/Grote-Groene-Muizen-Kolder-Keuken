
/* ==== FUN_1008_23e2 @ 1008:23e2 ==== 
 * signature: undefined __cdecl16far FUN_1008_23e2(void)
 * body: 1008:23e2-1008:240e;1008:2410-1008:2418
 */

bool __cdecl16far FUN_1008_23e2(double *param_1)

{
  bool bVar1;
  code *pcVar2;
  int unaff_BP;
  
  bVar1 = DAT_1610_21ec <= *param_1;
  pcVar2 = (code *)swi(0x3d);
  (*pcVar2)(0x1610,unaff_BP + 1);
  return bVar1;
}


