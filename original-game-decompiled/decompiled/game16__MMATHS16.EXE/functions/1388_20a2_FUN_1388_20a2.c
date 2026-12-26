
/* ==== FUN_1388_20a2 @ 1388:20a2 ==== 
 * signature: undefined __stdcall16far FUN_1388_20a2(void)
 * body: 1388:20a2-1388:211f
 */

int __stdcall16far
FUN_1388_20a2(long param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
             undefined2 param_5,int param_6,undefined2 param_7)

{
  int iVar1;
  
  iVar1 = FUN_1388_1ec8(param_1,param_2,param_3,param_6,param_7);
  if (iVar1 == 0) {
    FUN_10c8_11b2(0,*(undefined1 *)(param_6 + 0x6a),param_2,*(undefined4 *)(param_6 + 0x16));
    iVar1 = FUN_1388_1f30(param_1 + 8,param_2,*(undefined4 *)(param_6 + 0x16),param_6,param_7);
    FUN_10c8_11b2(1,*(undefined1 *)(param_6 + 0x6a),param_2,*(undefined4 *)(param_6 + 0x16));
  }
  return iVar1;
}


