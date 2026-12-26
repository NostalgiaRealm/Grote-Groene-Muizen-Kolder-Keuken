
/* ==== FUN_1098_0c0a @ 1098:0c0a ==== 
 * signature: undefined __stdcall16far FUN_1098_0c0a(void)
 * body: 1098:0c0a-1098:0c8e;1098:0c90-1098:0cae;1098:0cb0-1098:0ccc
 */

undefined4 * __stdcall16far FUN_1098_0c0a(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined1 local_10 [4];
  int local_c;
  undefined4 *local_a;
  undefined1 local_6 [2];
  undefined2 local_4;
  
  if (param_1 < 9) {
    local_4 = (undefined2)((ulong)DAT_1610_2a1c >> 0x10);
    puVar3 = (undefined4 *)DAT_1610_2a1c;
  }
  else {
    local_4 = (undefined2)((ulong)DAT_1610_2a18 >> 0x10);
    puVar3 = (undefined4 *)DAT_1610_2a18;
  }
  uVar1 = *(undefined4 *)*(undefined4 *)((int)*puVar3 + 0x16);
  uVar5 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar4 = (int)uVar1;
  local_c = *(int *)(iVar4 + 0x20);
  if (local_c == param_1) {
    if (param_1 == 4) {
      puVar3 = (undefined4 *)FUN_1010_0000(local_6,0xffffff9b);
      local_a = (undefined4 *)FUN_1028_0886(4,*puVar3);
    }
    else {
      local_a = (undefined4 *)
                CONCAT22(*(undefined2 *)(iVar4 + 0x2c),(undefined4 *)*(undefined2 *)(iVar4 + 0x2a));
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_1010_0000(local_10,0xffffff9b);
    local_a = (undefined4 *)FUN_1028_0886(param_1,*puVar2);
    if ((local_c == 4) && (param_1 == 8)) {
      uVar1 = *(undefined4 *)*(undefined4 *)((int)*puVar3 + 0x16);
      *(undefined4 *)*local_a = **(undefined4 **)*(undefined4 *)((int)uVar1 + 0x2a);
    }
  }
  return local_a;
}


