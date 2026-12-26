
/* ==== FUN_1000_01e7 @ 1000:01e7 ==== 
 * signature: undefined FUN_1000_01e7(void)
 * body: 1000:01e7-1000:01e9
 */

int FUN_1000_01e7(undefined2 param_1,uint param_2,int param_3,undefined2 param_4)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  int iStack_4;
  
  if (param_3 == -1) {
    return 0;
  }
  iStack_4 = 0;
  uVar3 = FUN_1000_0162();
  *(undefined1 *)0x9a3 = 0xff;
  FUN_1000_0769();
  FUN_1000_02d4();
  uVar5 = 1;
  iVar2 = *(int *)&DAT_1610_0022;
  do {
    if (*(uint *)0x1c < uVar5) {
      FUN_1000_0324();
      if (iStack_4 != 0) {
        return iStack_4;
      }
      iVar2 = FUN_1000_04bd(param_2,param_3,param_4);
      return iVar2;
    }
    uVar1 = *(uint *)(iVar2 + 4);
    if (((uVar1 & 4) == 0) &&
       (((((uVar1 & 1) != 0 || ((uVar1 & 0x40) != 0)) || ((uVar1 & 0x10) == 0)) ||
        (*(uint *)&DAT_1610_0016 == uVar5)))) {
      iVar4 = FUN_1000_04bd(uVar5,param_3,param_4);
      if (iVar4 == 0) {
        FUN_1000_0324();
        return 0;
      }
      if (param_2 == uVar5) {
        iStack_4 = iVar4;
      }
    }
    iVar2 = iVar2 + 10;
    uVar5 = uVar5 + 1;
  } while( true );
}


