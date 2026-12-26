
/* ==== FUN_1088_0bdc @ 1088:0bdc ==== 
 * signature: undefined __stdcall16far FUN_1088_0bdc(void)
 * body: 1088:0bdc-1088:0c3a;1088:0c3c-1088:0c6a
 */

undefined2 __stdcall16far FUN_1088_0bdc(long *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  *(undefined2 *)*(undefined4 *)0x28f4 = 0;
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 == (undefined4 *)0x0) {
    *(undefined2 *)*(undefined4 *)0x28f4 = 0xff93;
  }
  else {
    uVar2 = FUN_1010_0140((undefined4 *)puVar1,(int)((ulong)puVar1 >> 0x10));
    puVar3 = (undefined4 *)FUN_1130_05c4(uVar2);
    if (puVar3 == (undefined4 *)0x0) {
      *(undefined2 *)*(undefined4 *)0x28f4 = 0xff94;
    }
    else {
      FUN_1088_057a(uVar2,*puVar3,*puVar1);
    }
    *(undefined4 **)param_1 = (undefined4 *)puVar3;
    *(undefined2 *)((int)param_1 + 2) = (int)((ulong)puVar3 >> 0x10);
  }
  return *(undefined2 *)*(undefined4 *)0x28f4;
}


