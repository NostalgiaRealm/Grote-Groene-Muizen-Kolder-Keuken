
/* ==== FUN_1008_6192 @ 1008:6192 ==== 
 * signature: undefined __stdcall16near FUN_1008_6192(void)
 * body: 1008:6192-1008:61f9
 */

/* WARNING: Removing unreachable block (ram,0x100861e8) */
/* WARNING: Removing unreachable block (ram,0x100861f1) */

int FUN_1008_6192(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5,double *param_6)

{
  int iVar1;
  undefined2 unaff_SS;
  longdouble local_c;
  
  iVar1 = FUN_1008_5526(param_1,param_2,param_3,param_4,param_5,&local_c,unaff_SS);
  *param_6 = (double)local_c;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  return iVar1;
}


