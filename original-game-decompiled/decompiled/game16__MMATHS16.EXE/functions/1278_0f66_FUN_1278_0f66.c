
/* ==== FUN_1278_0f66 @ 1278:0f66 ==== 
 * signature: undefined __stdcall16far FUN_1278_0f66(void)
 * body: 1278:0f66-1278:0fe2
 */

int __stdcall16far FUN_1278_0f66(int param_1,int param_2,int param_3,undefined2 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  if (DAT_1610_0928 == 0) {
    piVar3 = (int *)*(undefined4 *)(param_3 + 0x82);
    piVar1 = (int *)*piVar3;
    iVar2 = ((int *)piVar3)[1];
    if ((piVar1[3] - piVar1[1] != param_2) || (piVar1[2] - *piVar1 != param_1)) {
      piVar1[3] = piVar1[1] + param_2;
      piVar1[2] = *piVar1 + param_1;
      iVar4 = 1;
    }
    if ((iVar4 != 0) &&
       ((*(byte *)((int)*(undefined4 *)*(undefined4 *)(param_3 + 0x82) + 0x13) & 0x40) == 0)) {
      *(undefined1 *)(param_3 + 0x71) = 0;
    }
  }
  return iVar4;
}


