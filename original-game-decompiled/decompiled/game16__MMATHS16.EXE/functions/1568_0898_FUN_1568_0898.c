
/* ==== FUN_1568_0898 @ 1568:0898 ==== 
 * signature: undefined __stdcall16far FUN_1568_0898(void)
 * body: 1568:0898-1568:08d3
 */

void __stdcall16far FUN_1568_0898(undefined2 *param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  
  iVar3 = (int)DAT_1610_29f8;
  uVar2 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  if (param_2 == 1) {
    uVar1 = *(undefined2 *)(iVar3 + 0x64c);
    uVar2 = *(undefined2 *)(iVar3 + 0x64e);
  }
  else {
    if (param_2 != 2) {
      return;
    }
    uVar1 = *(undefined2 *)(iVar3 + 0x650);
    uVar2 = *(undefined2 *)(iVar3 + 0x652);
  }
  *param_1 = uVar1;
  ((undefined2 *)param_1)[1] = uVar2;
  return;
}


