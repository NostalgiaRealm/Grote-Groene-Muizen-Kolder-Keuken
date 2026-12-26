
/* ==== FUN_10c8_14c8 @ 10c8:14c8 ==== 
 * signature: undefined __stdcall16far FUN_10c8_14c8(void)
 * body: 10c8:14c8-10c8:1546
 */

int __stdcall16far
FUN_10c8_14c8(long param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
             undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined1 local_8 [2];
  undefined4 local_6;
  
  local_6 = FUN_1010_0446(local_8,unaff_SS,param_5);
  uVar3 = (undefined2)((ulong)param_6 >> 0x10);
  iVar2 = (int)param_6;
  iVar1 = FUN_1078_1ce4(param_1 + 8,*(undefined4 *)(iVar2 + 0xe));
  if (iVar1 == 0) {
    iVar1 = FUN_1078_19ca(param_2,local_6,*(undefined4 *)(iVar2 + 0xe));
    if (iVar1 == 0) {
      FUN_10c8_11b2(1,*(undefined1 *)(iVar2 + 0x6a),param_2,local_6);
    }
  }
  FUN_1010_0474(local_8,unaff_SS,param_5);
  return iVar1;
}


