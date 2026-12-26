
/* ==== FUN_1560_0450 @ 1560:0450 ==== 
 * signature: undefined __stdcall16far FUN_1560_0450(void)
 * body: 1560:0450-1560:04aa
 */

void __stdcall16far FUN_1560_0450(undefined1 param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 in_CX;
  undefined1 uVar1;
  undefined2 unaff_SS;
  long lVar2;
  int local_a;
  int local_8;
  undefined2 local_4;
  
  uVar1 = (undefined1)((uint)in_CX >> 8);
  lVar2 = FUN_1010_02c0(*param_2);
  local_4 = (undefined2)((ulong)lVar2 >> 0x10);
  if (lVar2 != 0) {
    local_a = (int)*(char *)((int)lVar2 + 0x31);
    local_8 = local_a >> 0xf;
    FUN_14b0_046a(CONCAT11(uVar1,param_1),1,&local_a,unaff_SS);
    *(undefined1 *)((int)lVar2 + 0x31) = (undefined1)local_a;
    FUN_1550_0000(8,*param_2);
  }
  return;
}


