
/* ==== FUN_1388_035a @ 1388:035a ==== 
 * signature: undefined __stdcall16far FUN_1388_035a(void)
 * body: 1388:035a-1388:0402
 */

int __stdcall16far FUN_1388_035a(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 local_2e;
  undefined2 local_2a;
  int local_28;
  undefined4 local_26;
  undefined4 local_22;
  undefined2 local_1e;
  int local_1c;
  undefined1 local_1a [4];
  undefined4 local_16;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  iVar1 = (int)param_3;
  if (*(long *)(iVar1 + 0x5e) == 0) {
    local_28 = FUN_1398_033c(param_1,param_2);
  }
  else {
    local_28 = FUN_11c0_018c(param_1,param_2);
    if (local_28 == 0) {
      local_28 = FUN_1078_1ce4(*(undefined4 *)(iVar1 + 0x5e),param_1,param_2);
    }
  }
  if (local_28 == 0) {
    *(undefined1 *)(iVar1 + 0x69) = 1;
    local_2e = 0x52494658;
    local_2a = 0x60;
    local_26 = *(undefined4 *)(iVar1 + 8);
    local_22 = 0x696d6170;
    local_1e = 0x18;
    local_1c = local_28;
    FUN_1120_0e94(0x18,0,local_1a,unaff_SS);
    local_16 = 0xffffffff;
    local_28 = FUN_1398_0000(0x2c,0,&local_2e,unaff_SS,param_1,param_2);
  }
  return local_28;
}


