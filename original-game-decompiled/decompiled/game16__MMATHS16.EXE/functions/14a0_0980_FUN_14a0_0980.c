
/* ==== FUN_14a0_0980 @ 14a0:0980 ==== 
 * signature: undefined __stdcall16far FUN_14a0_0980(void)
 * body: 14a0:0980-14a0:09a4;14a0:09a6-14a0:0a40
 */

undefined2 __stdcall16far FUN_14a0_0980(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  long lVar2;
  undefined4 uVar3;
  undefined4 local_14;
  undefined2 local_8;
  
  lVar2 = FUN_1150_03cc();
  if (lVar2 == 0) {
    local_8 = 2;
  }
  else {
    uVar3 = FUN_1010_0446(0,lVar2);
    uVar1 = (undefined2)((ulong)uVar3 >> 0x10);
    local_14 = CONCAT22(param_2,param_1);
    FUN_1198_04e8(param_1,param_2);
    FUN_1198_0678(local_14);
    FUN_1488_0a9a(local_14,uVar3);
    FUN_1488_0894(local_14,uVar3);
    *(undefined4 *)(param_1 + 0x66) = *(undefined4 *)((int)uVar3 + 0x66);
    uVar3 = FUN_1430_0146(*(undefined4 *)((int)uVar3 + 0x66));
    FUN_11a8_1032(uVar3);
    local_8 = 0;
    FUN_1258_0620(lVar2,DAT_1610_0ccc);
    FUN_1010_0474(0,lVar2);
    FUN_1058_0a5e(lVar2);
  }
  return local_8;
}


