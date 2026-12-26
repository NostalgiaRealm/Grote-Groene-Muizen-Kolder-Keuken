
/* ==== FUN_1008_4a8e @ 1008:4a8e ==== 
 * signature: undefined __cdecl16far FUN_1008_4a8e(void)
 * body: 1008:4a8e-1008:4b83
 */

int __cdecl16far
FUN_1008_4a8e(int param_1,undefined2 param_2,undefined2 param_3,int param_4,int param_5,int param_6,
             undefined2 param_7,undefined2 param_8,undefined2 param_9,undefined2 param_10,
             int param_11)

{
  uint uVar1;
  int iVar2;
  uint in_DX;
  int iVar3;
  undefined2 uVar4;
  undefined2 local_8;
  undefined2 local_6;
  int local_4;
  
  local_4 = 1;
  uVar1 = _WOWCALLPROC32(DAT_1018_0978,DAT_1018_097a,0xa7,0,9,0,*(undefined2 *)(param_1 * 4 + 0x198)
                         ,*(undefined2 *)(param_1 * 4 + 0x19a),param_2,param_3,0,0,0,0,0,0,6,0,0,0,
                         &local_8);
  iVar3 = local_4;
  in_DX = in_DX | uVar1;
  if (in_DX == 0) {
    if ((param_5 == 0 && param_4 == 0) ||
       (iVar2 = _WOWCALLPROC32(DAT_1018_0980,DAT_1018_0982,0x12,0,6,0,local_8,local_6,param_4,
                               param_5,0,0,*(undefined2 *)(param_6 * 4 + 0x1ac),
                               *(undefined2 *)(param_6 * 4 + 0x1ae),param_7,param_8,param_9,param_10
                              ), in_DX == 0 && iVar2 == 0)) {
      iVar3 = 0;
    }
    _WOWCALLPROC32(DAT_1018_0988,DAT_1018_098a,0,0,1,0,local_8,local_6);
  }
  if ((iVar3 != 0) && (param_11 != 0)) {
    uVar4 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
    FUN_1008_ba0a(*(undefined2 *)((int)DAT_1018_0522 + 0xb0),
                  *(undefined2 *)((int)DAT_1018_0522 + 0xb2));
  }
  return iVar3;
}


