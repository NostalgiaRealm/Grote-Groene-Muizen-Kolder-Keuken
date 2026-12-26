
/* ==== FUN_1560_04ec @ 1560:04ec ==== 
 * signature: undefined __stdcall16far FUN_1560_04ec(void)
 * body: 1560:04ec-1560:057d
 */

void __stdcall16far FUN_1560_04ec(char param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 in_CX;
  undefined1 uVar2;
  undefined2 unaff_SS;
  long lVar3;
  int local_a;
  int local_8;
  undefined2 local_4;
  
  uVar2 = (undefined1)((uint)in_CX >> 8);
  lVar3 = FUN_1010_02c0(*param_2);
  local_4 = (undefined2)((ulong)lVar3 >> 0x10);
  iVar1 = (int)lVar3;
  if (lVar3 != 0) {
    if (param_1 == '\0') {
      *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar1 + 0x10) + 0x48) = 0xffff;
    }
    else {
      *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar1 + 0x10) + 0x48) = 0;
    }
    local_a = (int)*(char *)(iVar1 + 0x31);
    local_8 = local_a >> 0xf;
    FUN_14b0_046a(CONCAT11(uVar2,param_1 == '\0'),2,&local_a,unaff_SS);
    *(undefined1 *)(iVar1 + 0x31) = (undefined1)local_a;
    FUN_1150_14b0(*(undefined4 *)(iVar1 + 0x10));
    FUN_1550_0000(8,*param_2);
  }
  return;
}


