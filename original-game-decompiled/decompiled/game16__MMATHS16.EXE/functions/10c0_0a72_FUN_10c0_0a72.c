
/* ==== FUN_10c0_0a72 @ 10c0:0a72 ==== 
 * signature: undefined __stdcall16far FUN_10c0_0a72(void)
 * body: 10c0:0a72-10c0:0a84;10c0:0a92-10c0:0a98;10c0:0a9a-10c0:0af2;10c0:0af4-10c0:0b13
 */

undefined4 __stdcall16far
FUN_10c0_0a72(undefined1 param_1,int param_2,undefined2 param_3,undefined2 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  switch(param_4) {
  case 0:
    uVar4 = FUN_10e8_1382(0,param_1,param_2);
    return uVar4;
  case 1:
    uVar4 = FUN_1140_04e8(param_1,param_2);
    return uVar4;
  case 2:
    uVar4 = FUN_1068_0762(param_1,param_2);
    return uVar4;
  case 3:
    uVar4 = FUN_10e8_134a(param_2);
    return uVar4;
  case 4:
    piVar1 = (int *)*(undefined4 *)0x8774;
    iVar3 = ((int *)piVar1)[1];
    iVar2 = *piVar1 + *(int *)0x87dc;
    break;
  case 5:
    piVar1 = (int *)*(undefined4 *)0x8774;
    iVar3 = ((int *)piVar1)[1];
    iVar2 = *piVar1 + *(int *)0x87e0;
    break;
  default:
    return 0;
  }
  return CONCAT22(iVar3,iVar2 + param_2);
}


