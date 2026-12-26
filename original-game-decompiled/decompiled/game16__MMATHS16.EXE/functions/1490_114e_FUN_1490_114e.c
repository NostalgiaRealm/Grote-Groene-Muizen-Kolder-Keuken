
/* ==== FUN_1490_114e @ 1490:114e ==== 
 * signature: undefined __stdcall16far FUN_1490_114e(void)
 * body: 1490:114e-1490:1203
 */

undefined4 * __stdcall16far FUN_1490_114e(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 local_12;
  undefined4 local_6;
  
  puVar2 = (undefined4 *)FUN_1068_082c();
  DAT_1610_2d6a = DAT_1610_143e;
  if (puVar2 != (undefined4 *)0x0) {
    FUN_1010_0446(0,puVar2);
    local_6 = (undefined4 *)*puVar2;
    local_12 = *(undefined4 *)(param_1 + 2);
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 <= *(int *)(param_1 + 8)) {
      do {
        uVar3 = FUN_1010_0122((undefined2)local_12,iVar1);
        *local_6 = *(undefined4 *)((int)uVar3 + 4);
        local_6 = (undefined4 *)
                  CONCAT22(local_6._2_2_ +
                           (-(uint)((undefined4 *)0xfffb < (undefined4 *)local_6) & 0xd0),
                           (undefined4 *)local_6 + 1);
        iVar1 = local_12._2_2_ + 1;
        local_12 = CONCAT22(iVar1,(undefined2)local_12);
      } while (iVar1 <= *(int *)(param_1 + 8));
    }
    FUN_1010_0474(0,puVar2);
  }
  return puVar2;
}


