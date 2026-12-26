
/* ==== FUN_1000_11ad @ 1000:11ad ==== 
 * signature: undefined4 __stdcall16near FUN_1000_11ad(undefined2 param_1, int param_2, int param_3)
 * body: 1000:11ad-1000:11ad
 */

undefined4 FUN_1000_11ad(undefined2 param_1,int param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int *unaff_CS;
  int *piVar4;
  int *piStack_e;
  int *piStack_c;
  int iStack_a;
  int iStack_8;
  
  while( true ) {
    iVar2 = FUN_1000_1046();
    if (iVar2 != 0) {
      piStack_e = DAT_1008_0170;
      piStack_c = DAT_1008_0172;
      piVar4 = unaff_CS;
      goto LAB_1000_124a;
    }
    piVar4 = (int *)0x1010;
    piVar3 = (int *)LOCALALLOC(unaff_CS,0xe);
    if (piVar3 == (int *)0x0) break;
    *piVar3 = (int)DAT_1008_18ca;
    piVar3[1] = iStack_a;
    piVar3[2] = iStack_8;
    piVar3[3] = (int)piStack_e;
    piVar3[4] = (int)piStack_c;
    piVar3[5] = param_2;
    piVar3[6] = param_3;
    DAT_1008_18ca = piVar3;
    if (((DAT_1008_18d6 != 0) || (DAT_1008_0172 <= piStack_c && piStack_c != DAT_1008_0172)) ||
       ((unaff_CS = piVar4, piStack_c == DAT_1008_0172 && (DAT_1008_0170 <= piStack_e))))
    goto LAB_1000_124a;
  }
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)();
  piStack_e = DAT_1008_0170;
  piStack_c = DAT_1008_0172;
LAB_1000_124a:
  if ((DAT_1008_18d6 == 0) && (DAT_1008_18ca != (int *)0x0)) {
    while (piVar3 = (int *)*DAT_1008_18ca, piVar3 != (int *)0x0) {
      if ((DAT_1008_0172 < (int *)piVar3[4]) ||
         (((int *)piVar3[4] == DAT_1008_0172 && (DAT_1008_0170 <= (int *)piVar3[3])))) break;
      pcVar1 = (code *)swi(0x31);
      (*pcVar1)();
      *DAT_1008_18ca = *piVar3;
      LOCALFREE(piVar4);
      piVar4 = (int *)0x1010;
      piStack_e = piVar3;
    }
    if (((int *)DAT_1008_18ca[4] < DAT_1008_0172) ||
       (((int *)DAT_1008_18ca[4] == DAT_1008_0172 && ((int *)DAT_1008_18ca[3] < DAT_1008_0170)))) {
      pcVar1 = (code *)swi(0x31);
      piStack_c = DAT_1008_18ca;
      (*pcVar1)();
      DAT_1008_18ca = (int *)*piStack_c;
      LOCALFREE();
      piStack_e = piVar4;
    }
  }
  return CONCAT22((int)piStack_c + (-(uint)(piStack_e < DAT_1008_0170) - (int)DAT_1008_0172),
                  (int)piStack_e - (int)DAT_1008_0170);
}


