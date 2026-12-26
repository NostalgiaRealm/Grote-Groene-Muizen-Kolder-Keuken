
/* ==== FUN_1090_0a6c @ 1090:0a6c ==== 
 * signature: undefined __stdcall16far FUN_1090_0a6c(void)
 * body: 1090:0a6c-1090:0b18;1090:0b1a-1090:0b21
 */

void __stdcall16far FUN_1090_0a6c(long *param_1,long param_2,long *param_3)

{
  long *plVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  plVar1 = (long *)param_3;
  if ((plVar1[1] == 0) || (*param_3 < param_2)) {
    FUN_1068_0546();
    if (param_2 < 0x780) {
      *param_3 = 0x780;
    }
    else {
      *param_3 = param_2;
    }
    uVar3 = FUN_1068_082c();
    *(int *)(plVar1 + 1) = (int)uVar3;
    *(undefined2 *)((int)plVar1 + 6) = (int)((ulong)uVar3 >> 0x10);
    DAT_1610_2d6a = DAT_1610_143e;
    if (plVar1[1] == 0) {
      *param_3 = 0;
    }
  }
  if (param_1 != (long *)0x0) {
    *param_1 = *param_3;
  }
  if (plVar1[1] != 0) {
    FUN_1010_0446(0,plVar1[1]);
    return;
  }
  return;
}


