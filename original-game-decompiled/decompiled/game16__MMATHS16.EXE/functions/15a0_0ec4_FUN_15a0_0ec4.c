
/* ==== FUN_15a0_0ec4 @ 15a0:0ec4 ==== 
 * signature: undefined __stdcall16far FUN_15a0_0ec4(void)
 * body: 15a0:0ec4-15a0:0f34;15a0:0f36-15a0:0f3e
 */

undefined4 * __stdcall16far FUN_15a0_0ec4(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 in_DX;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  undefined1 local_112 [264];
  undefined2 local_a;
  int local_8;
  undefined4 local_6;
  
  uVar1 = FUN_15a0_0c10();
  local_6 = CONCAT22(in_DX,uVar1);
  local_8 = FUN_15a0_0e92(uVar1,in_DX);
  iVar3 = 0;
  local_8 = local_8 + -1;
  if (-1 < local_8) {
    do {
      puVar4 = (undefined4 *)FUN_15a0_0ca4(iVar3,local_6);
      local_a = (undefined2)((ulong)puVar4 >> 0x10);
      if (puVar4 != (undefined4 *)0x0) {
        FUN_15a0_0594(local_112,unaff_SS,*(undefined4 *)((int)*puVar4 + 4));
        iVar2 = FUN_1188_0184(local_112,unaff_SS,param_1);
        if (iVar2 == 0) {
          return (undefined4 *)CONCAT22(local_a,(undefined4 *)puVar4);
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 <= local_8);
  }
  return (undefined4 *)0x0;
}


