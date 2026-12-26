
/* ==== FUN_1140_06ec @ 1140:06ec ==== 
 * signature: undefined __stdcall16far FUN_1140_06ec(void)
 * body: 1140:06ec-1140:07b4;1140:07b6-1140:07da
 */

void __stdcall16far FUN_1140_06ec(uint param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined1 local_e [4];
  undefined1 local_a [4];
  long *local_6;
  
  iVar1 = -(uint)((*(byte *)(param_2 + 0x33) & 1) == 0);
  local_6 = *(long **)*(undefined4 *)(param_2 + 0x2a);
  if (((param_1 == 0) && (param_1 = (uint)(*(long *)(param_2 + 0x3c) != *local_6), param_1 == 0)) &&
     ((uint)((*(byte *)(param_2 + 0x32) & 0x80) != 0) != iVar1 + 1U)) {
    param_1 = 1;
  }
  if ((param_1 != 0) && (*(long *)(param_2 + 0x40) != 0)) {
    *(long *)(param_2 + 0x3c) = *local_6;
    FUN_1010_0d76(local_e,unaff_SS,local_a,unaff_SS,param_2,param_3);
    uVar3 = local_a._2_2_;
    iVar2 = local_a._0_2_;
    if (*(uint *)(iVar2 + 0xe) < 0x10) {
      if (iVar1 != -1) {
        FUN_1140_09e8(*(undefined2 *)(param_2 + 0x20),iVar2 + 0x28,uVar3,
                      *(undefined4 *)(param_2 + 0x2a));
        *(byte *)(param_2 + 0x32) = *(byte *)(param_2 + 0x32) | 0x80;
        return;
      }
      FUN_1140_0000(iVar2 + 0x28,uVar3,*(undefined4 *)(param_2 + 0x2a));
      *(byte *)(param_2 + 0x32) = *(byte *)(param_2 + 0x32) & 0x7f;
    }
  }
  return;
}


