
/* ==== FUN_1250_05be @ 1250:05be ==== 
 * signature: undefined __stdcall16far FUN_1250_05be(void)
 * body: 1250:05be-1250:0689
 */

void __stdcall16far FUN_1250_05be(undefined4 param_1)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 in_DX;
  int iVar3;
  undefined2 unaff_SS;
  long lVar4;
  undefined4 uVar5;
  undefined4 in_stack_00000010;
  undefined1 local_18 [9];
  char local_f;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar2 = FUN_1050_061c();
  local_e = CONCAT22(in_DX,uVar2);
  local_f = '\0';
  iVar3 = 6;
  local_a = CONCAT22((int)((ulong)in_stack_00000010 >> 0x10),(int)in_stack_00000010 + 0xaf8);
  do {
    cVar1 = FUN_1020_0f0a();
    if (cVar1 != '\0') {
      lVar4 = FUN_1018_0dfe(10,iVar3,in_stack_00000010);
      local_6 = lVar4;
      if (lVar4 != 0) {
        cVar1 = FUN_13a8_144e(lVar4);
        if (cVar1 != '\0') {
          cVar1 = FUN_13a8_067a();
          if (cVar1 != '\0') {
            cVar1 = FUN_1010_0b22(local_18,unaff_SS,local_a,param_1);
            if (cVar1 != '\0') {
              local_f = '\x01';
              uVar5 = FUN_12c8_0d96(local_18,unaff_SS);
              local_6._2_2_ = (undefined2)((ulong)uVar5 >> 0x10);
              uVar2 = (undefined2)((ulong)local_e >> 0x10);
              FUN_1270_02a8(*(undefined4 *)((int)local_e + 0x1c),uVar5,
                            *(undefined4 *)((int)local_e + 0x1c));
              FUN_1060_0d6e(uVar5);
            }
          }
        }
      }
    }
    local_a = CONCAT22(local_a._2_2_,(int)local_a + 8);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x36);
  if (local_f != '\0') {
    FUN_1010_0c1e(local_e);
  }
  return;
}


