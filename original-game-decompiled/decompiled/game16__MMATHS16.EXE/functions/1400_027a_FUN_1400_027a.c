
/* ==== FUN_1400_027a @ 1400:027a ==== 
 * signature: undefined __stdcall16far FUN_1400_027a(void)
 * body: 1400:027a-1400:02d8;1400:02da-1400:02e9
 */

uint __stdcall16far FUN_1400_027a(undefined1 param_1,int param_2,long *param_3,undefined2 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_11d8_1516();
  *(int *)param_3 = (int)uVar2;
  *(undefined2 *)((int)param_3 + 2) = (int)((ulong)uVar2 >> 0x10);
  uVar2 = FUN_12c0_04fc((long)param_2);
  *(int *)(param_3 + 1) = (int)uVar2;
  *(undefined2 *)((int)param_3 + 6) = (int)((ulong)uVar2 >> 0x10);
  if ((*param_3 != 0) && (param_3[1] != 0)) {
    param_3[2] = 0;
    *(undefined2 *)(param_3 + 3) = 0;
    *(undefined2 *)((int)param_3 + 0xe) = 0;
    *(undefined1 *)(param_3 + 4) = param_1;
    return 1;
  }
  uVar1 = FUN_1400_0246(param_3,param_4);
  return uVar1 & 0xff00;
}


