
/* ==== FUN_1428_05ca @ 1428:05ca ==== 
 * signature: undefined __stdcall16far FUN_1428_05ca(void)
 * body: 1428:05ca-1428:0639
 */

void __stdcall16far FUN_1428_05ca(undefined2 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 uStack_6;
  
  FUN_1040_0edc();
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  iVar1 = (int)param_2;
  if (*(char *)(iVar1 + 0x43) != '\0') {
    local_a = *(undefined4 *)(iVar1 + 0x14);
    uStack_6 = *(undefined4 *)(iVar1 + 0x18);
    FUN_1068_016e(0xffffffff,&local_a,unaff_SS);
    if (*(int *)(iVar1 + 0x38) == 1) {
      FUN_1158_0590(&local_a,unaff_SS);
    }
    else if (*(int *)(iVar1 + 0x38) == 0xb) {
      FUN_1358_0504(0x80008,&local_a,unaff_SS);
    }
    FUN_1140_0b24();
  }
  return;
}


