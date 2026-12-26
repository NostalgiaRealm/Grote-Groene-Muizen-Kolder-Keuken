
/* ==== FUN_1000_11ae @ 1000:11ae ==== 
 * signature: undefined4 __stdcall16far FUN_1000_11ae(int param_1, int param_2)
 * body: 1000:11ae-1000:12dc
 */

undefined4 __stdcall16far FUN_1000_11ae(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int *unaff_CS;
  int *piVar4;
  int *local_e;
  int *local_c;
  int local_a;
  int local_8;
  
  while( true ) {
    iVar2 = FUN_1000_1046();
    if (iVar2 != 0) {
      local_e = DAT_1008_0170;
      local_c = DAT_1008_0172;
      piVar4 = unaff_CS;
      goto LAB_1000_124a;
    }
    piVar4 = (int *)0x1010;
    piVar3 = (int *)LOCALALLOC(unaff_CS,0xe);
    if (piVar3 == (int *)0x0) break;
    *piVar3 = (int)DAT_1008_18ca;
    piVar3[1] = local_a;
    piVar3[2] = local_8;
    piVar3[3] = (int)local_e;
    piVar3[4] = (int)local_c;
    piVar3[5] = param_1;
    piVar3[6] = param_2;
    DAT_1008_18ca = piVar3;
    if (((DAT_1008_18d6 != 0) || (DAT_1008_0172 <= local_c && local_c != DAT_1008_0172)) ||
       ((unaff_CS = piVar4, local_c == DAT_1008_0172 && (DAT_1008_0170 <= local_e))))
    goto LAB_1000_124a;
  }
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)();
  local_e = DAT_1008_0170;
  local_c = DAT_1008_0172;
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
      local_e = piVar3;
    }
    if (((int *)DAT_1008_18ca[4] < DAT_1008_0172) ||
       (((int *)DAT_1008_18ca[4] == DAT_1008_0172 && ((int *)DAT_1008_18ca[3] < DAT_1008_0170)))) {
      pcVar1 = (code *)swi(0x31);
      local_c = DAT_1008_18ca;
      (*pcVar1)();
      DAT_1008_18ca = (int *)*local_c;
      LOCALFREE();
      local_e = piVar4;
    }
  }
  return CONCAT22((int)local_c + (-(uint)(local_e < DAT_1008_0170) - (int)DAT_1008_0172),
                  (int)local_e - (int)DAT_1008_0170);
}


