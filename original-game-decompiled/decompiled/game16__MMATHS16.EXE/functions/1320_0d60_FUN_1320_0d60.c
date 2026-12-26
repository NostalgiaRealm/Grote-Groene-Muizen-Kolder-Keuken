
/* ==== FUN_1320_0d60 @ 1320:0d60 ==== 
 * signature: undefined __stdcall16far FUN_1320_0d60(void)
 * body: 1320:0d60-1320:0d94;1320:0d96-1320:0e63
 */

void __stdcall16far FUN_1320_0d60(uint param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 *puVar3;
  long lVar4;
  uint local_a;
  int local_8;
  undefined2 local_6;
  int local_4;
  
  local_8 = 0;
  if (param_1 == 0xffff) {
    param_1 = *(uint *)0x2652;
    uVar1 = FUN_1320_07a6();
  }
  else if (param_1 == 0) {
    uVar1 = *(undefined2 *)0x1c90;
  }
  else {
    uVar1 = FUN_1320_07a6();
    local_8 = FUN_1320_07d4();
  }
  local_a = param_1 & 0xff;
  if (*(int *)&DAT_1610_0518 == 0) {
    *(undefined2 *)0x536 = 0;
    local_6 = uVar1;
    if (((*(int *)&DAT_1610_052e != 0) && (local_4 = FUN_1320_062e(), -1 < local_4)) &&
       (local_8 != 0)) {
      puVar3 = (undefined4 *)FUN_1320_05f8();
      lVar4 = FUN_1320_0000(*puVar3);
      if (lVar4 != 0) {
        if (*(int *)0x532 == 0) {
          return;
        }
        local_a = *(int *)0x532 - 1;
        *(undefined2 *)0x532 = 0;
      }
    }
    if (((param_1 != 0xffff) && (local_a == 0xff)) &&
       (iVar2 = FUN_1320_2600(&local_a,unaff_SS,local_6), iVar2 == 0)) {
      local_6 = 0;
    }
    *(undefined2 *)0x520 = local_6;
    *(undefined2 *)0x522 = 0;
    if (local_8 == 0) {
      FUN_1320_14a8();
    }
    uVar1 = *(undefined2 *)0x520;
    *(undefined2 *)0x520 = 0;
    *(undefined2 *)0x522 = uVar1;
    *(uint *)0x520 = *(uint *)0x520 | local_a + 1;
    FUN_1310_049c();
  }
  else {
    *(uint *)0x536 = param_1;
  }
  return;
}


