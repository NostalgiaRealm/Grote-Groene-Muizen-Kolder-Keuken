
/* ==== FUN_1148_13ed @ 1148:13ed ==== 
 * signature: undefined __stdcall16far FUN_1148_13ed(void)
 * body: 1148:13ed-1148:1440
 */

void __stdcall16far FUN_1148_13ed(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  iVar2 = (int)param_3;
  if ((*(int *)(iVar2 + 0xc) != 0) || (*(int *)(iVar2 + 0xe) != 0)) {
    piVar1 = (int *)*(undefined4 *)(iVar2 + 0xc);
    iVar2 = ((int *)piVar1)[1];
    uVar3 = (undefined2)((ulong)param_2 >> 0x10);
    *param_2 = *piVar1;
    ((int *)param_2)[1] = iVar2;
    iVar2 = ((int *)param_2)[1];
    *param_1 = *param_2 + 0x30;
    ((int *)param_1)[1] = iVar2;
  }
  return;
}


