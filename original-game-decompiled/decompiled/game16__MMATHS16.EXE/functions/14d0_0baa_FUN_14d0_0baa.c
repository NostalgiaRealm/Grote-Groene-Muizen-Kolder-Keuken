
/* ==== FUN_14d0_0baa @ 14d0:0baa ==== 
 * signature: undefined __stdcall16far FUN_14d0_0baa(void)
 * body: 14d0:0baa-14d0:0c34
 */

void __stdcall16far
FUN_14d0_0baa(int param_1,undefined2 param_2,char param_3,undefined2 param_4,undefined2 param_5)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined4 uVar4;
  long local_6;
  
  puVar1 = (undefined4 *)FUN_1010_0024(&local_6,1);
  uVar3 = FUN_14d0_08e6(*puVar1);
  uVar2 = (int)uVar3;
  if (param_3 != '\0') {
    uVar4 = FUN_1098_0000();
    param_5 = (undefined2)((ulong)uVar4 >> 0x10);
    param_4 = (undefined2)uVar4;
    uVar2 = param_4;
  }
  FUN_1548_001a(CONCAT11((char)((uint)uVar2 >> 8),*(undefined1 *)((int)DAT_1610_29f0 + 0x47)),uVar3,
                DAT_1610_29fc);
  local_6 = FUN_1548_032c((long)param_1,0,param_4,param_5,uVar3,DAT_1610_29fc);
  if (local_6 != 0) {
    FUN_1060_0df0(0,local_6,DAT_1610_29fc);
  }
  return;
}


