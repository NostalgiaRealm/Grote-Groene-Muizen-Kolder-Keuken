
/* ==== FUN_10b8_13c8 @ 10b8:13c8 ==== 
 * signature: undefined __stdcall16far FUN_10b8_13c8(void)
 * body: 10b8:13c8-10b8:144c;10b8:144e-10b8:145f
 */

void __stdcall16far FUN_10b8_13c8(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  char cVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  undefined1 local_12 [10];
  undefined2 local_8;
  undefined4 local_6;
  
  local_6 = *(undefined4 *)(param_1 + 0xc);
  puVar4 = (undefined4 *)FUN_10b0_0b2e(*(undefined4 *)((int)local_6 + 0x14),param_1,param_2);
  local_8 = (undefined2)((ulong)puVar4 >> 0x10);
  if (puVar4 != (undefined4 *)0x0) {
    local_6 = *puVar4;
    uVar1 = *(undefined2 *)((int)(undefined4 *)puVar4 + 2);
    iVar3 = (int)local_6;
    FUN_1020_09d6(local_12,unaff_SS,iVar3 + 0x12fc,uVar1,iVar3 + 0x12f4,uVar1,iVar3,uVar1,0);
    cVar2 = FUN_1020_0e50(local_12,unaff_SS);
    *(uint *)(param_1 + 0x1a) = (uint)(cVar2 == '\0');
    *(undefined2 *)(param_1 + 0x1c) = 0;
    FUN_1010_0474(0,(undefined4 *)puVar4,local_8);
    return;
  }
  *(undefined4 *)(param_1 + 0x1a) = 0;
  return;
}


