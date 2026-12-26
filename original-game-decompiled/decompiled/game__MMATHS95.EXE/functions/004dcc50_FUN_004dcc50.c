
/* ==== FUN_004dcc50 @ 004dcc50 ==== 
 * signature: undefined __stdcall FUN_004dcc50(short param_1, undefined4 * param_2)
 * body: 004dcc50-004dccdd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004dcc50(short param_1,undefined4 *param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int aiStackY_60030 [98296];
  undefined1 local_38 [4];
  int local_34;
  int local_30 [12];
  
  uVar2 = FUN_004159c0(&DAT_00510878);
  puVar1 = _DAT_0051087c;
  if ((char)uVar2 != '\0') {
    iVar3 = FUN_00410d10(_DAT_0051087c);
    FUN_00441d80(param_1 + 1,(int)local_38,(byte *)*puVar1,iVar3 + -1);
    piVar4 = local_30;
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar4 = 0;
      piVar4 = piVar4 + 1;
    }
    local_30[param_1 * 3] = local_34;
    local_30[param_1 * 3 + 1] = local_34;
    piVar4 = FUN_0041ae80(local_30,_DAT_0051087c);
    if (piVar4 != (int *)0x0) {
      *param_2 = 1;
      param_2[1] = piVar4;
    }
    FUN_00435360();
  }
  return;
}


