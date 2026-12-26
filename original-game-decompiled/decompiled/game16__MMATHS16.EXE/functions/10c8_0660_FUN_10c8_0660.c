
/* ==== FUN_10c8_0660 @ 10c8:0660 ==== 
 * signature: undefined __stdcall16far FUN_10c8_0660(void)
 * body: 10c8:0660-10c8:06af
 */

undefined2 __stdcall16far FUN_10c8_0660(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  
  uVar1 = *(undefined2 *)&DAT_1610_07f6;
  iVar2 = param_2;
  if (param_1 == 0) {
    iVar2 = 0;
  }
  *(int *)&DAT_1610_07e4 = iVar2;
  if (param_2 != 0) {
    *(int *)((int)*(undefined4 *)&DAT_1610_07f2 + 8) = param_2;
    uVar3 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_07f2 >> 0x10);
    iVar2 = (int)*(undefined4 *)&DAT_1610_07f2;
    *(undefined2 *)&DAT_1610_07f6 = *(undefined2 *)(iVar2 + 8);
    *(undefined2 *)&DAT_1610_0808 = uVar1;
    FUN_1170_0694(iVar2,uVar3);
    FUN_1068_0092(0);
  }
  return uVar1;
}


