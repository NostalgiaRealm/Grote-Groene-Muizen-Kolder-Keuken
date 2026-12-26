
/* ==== FUN_1010_0182 @ 1010:0182 ==== 
 * signature: undefined __stdcall16far FUN_1010_0182(void)
 * body: 1010:0182-1010:024a;1010:024c-1010:0254
 */

undefined4 __stdcall16far FUN_1010_0182(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uStack_c;
  
  if (0 < param_1) {
    iVar4 = (int)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
    iVar2 = (int)*(undefined4 *)*DAT_1610_29f0;
    if ((param_1 <= *(int *)(iVar2 + 8)) && (0 < param_2)) {
      iVar3 = (int)*DAT_1610_0cc8;
      if (param_2 <= *(int *)(*(int *)(param_1 * 0x18 + iVar2 + 8) * 0x166 + iVar3 + 0xe)) {
        iVar2 = iVar2 + param_1 * 0x18;
        if (iVar4 != 0 || iVar2 != 4) {
          iVar3 = *(int *)(iVar2 + 8) * 0x166 + iVar3;
          uStack_c = (undefined2)((ulong)*DAT_1610_0cc8 >> 0x10);
          uVar1 = *(uint *)((int)*(undefined4 *)*(undefined4 *)(iVar3 + -0x14a) + 0x1c + param_2 * 2
                           );
          return CONCAT22(((((((((int)uVar1 >> 0xf) * 2 + (uint)CARRY2(uVar1,uVar1)) * 2 +
                              (uint)CARRY2(uVar1 * 2,uVar1 * 2)) * 2 +
                             (uint)CARRY2(uVar1 * 4,uVar1 * 4)) * 2 +
                            (uint)CARRY2(uVar1 * 8,uVar1 * 8)) * 2 +
                           (uint)CARRY2(uVar1 * 0x10,uVar1 * 0x10)) * 2 +
                           (uint)CARRY2(uVar1 * 0x20,uVar1 * 0x20) +
                          (uint)CARRY2(uVar1 * 0x40,*(uint *)(iVar3 + -0x152))) * 0x1000 +
                          *(int *)(iVar3 + -0x150),uVar1 * 0x40 + *(uint *)(iVar3 + -0x152));
        }
      }
    }
  }
  return 0;
}


