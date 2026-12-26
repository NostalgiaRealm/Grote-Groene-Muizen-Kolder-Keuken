
/* ==== FUN_1150_05fc @ 1150:05fc ==== 
 * signature: undefined __stdcall16far FUN_1150_05fc(void)
 * body: 1150:05fc-1150:0660;1150:0662-1150:06ae
 */

void __stdcall16far FUN_1150_05fc(int param_1,undefined1 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  if ((DAT_1610_2e09 != '\0') && (param_1 == 1)) {
    return;
  }
  if ((DAT_1610_2e08 != '\0') && (param_1 == 2)) {
    return;
  }
  iVar2 = (int)param_3;
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  uVar3 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  if (param_1 == 1) {
    uVar3 = FUN_1020_0f0a(4,CONCAT22(uVar3,(int)DAT_1610_29f8 + 0x1444));
    if ((char)uVar3 != '\0') {
      return;
    }
    if (*(int *)(iVar2 + 0x64e) != 0) {
      uVar3 = FUN_10c0_0000(*(undefined4 *)(iVar2 + 0x64c));
    }
    uVar1 = (undefined1)((uint)uVar3 >> 8);
    uVar5 = *(undefined4 *)(iVar2 + 0x64c);
  }
  else {
    if (param_1 != 2) {
      return;
    }
    if (DAT_1610_2e07 == '\0') {
      return;
    }
    uVar3 = FUN_1020_0f0a(3,CONCAT22(uVar3,(int)DAT_1610_29f8 + 0x1444));
    if ((char)uVar3 != '\0') {
      return;
    }
    if (*(int *)(iVar2 + 0x652) != 0) {
      uVar3 = FUN_10c0_0000(*(undefined4 *)(iVar2 + 0x650));
    }
    uVar1 = (undefined1)((uint)uVar3 >> 8);
    uVar5 = *(undefined4 *)(iVar2 + 0x650);
  }
  FUN_1150_07ea(CONCAT11(uVar1,param_2),param_1,uVar5);
  return;
}


