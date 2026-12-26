
/* ==== FUN_1170_0132 @ 1170:0132 ==== 
 * signature: undefined __stdcall16far FUN_1170_0132(void)
 * body: 1170:0132-1170:0178
 */

void __stdcall16far FUN_1170_0132(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = 0x1610;
  if ((param_1 != param_2) && (*(int *)&DAT_1610_07a0 == 0)) {
    uVar1 = *(undefined2 *)&DAT_1610_07f6;
    iVar3 = param_2;
    uVar2 = GETDC();
    *(undefined2 *)&DAT_1610_07f6 = uVar2;
    FUN_1068_0092(0);
    RELEASEDC(0x1068,*(undefined2 *)&DAT_1610_07f6);
    *(undefined2 *)&DAT_1610_07f6 = uVar1;
    FUN_1600_19c4(param_2,iVar3,uVar4);
  }
  return;
}


