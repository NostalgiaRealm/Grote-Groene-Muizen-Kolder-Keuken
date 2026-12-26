
/* ==== FUN_004e9310 @ 004e9310 ==== 
 * signature: undefined2 __stdcall FUN_004e9310(uint * param_1, byte * param_2, char param_3)
 * body: 004e9310-004e93bc
 */

undefined2 FUN_004e9310(uint *param_1,byte *param_2,char param_3)

{
  char cVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  int local_118 [70];
  
  uVar3 = 0xffd5;
  cVar1 = FUN_0042adb0(local_118,param_2,2,0x23,(short)*param_1);
  if (cVar1 != '\0') {
    cVar1 = FUN_004e8fe0(param_1);
    if (cVar1 == '\0') {
      return 0xffff;
    }
    puVar2 = (undefined4 *)FUN_004abe50();
    FUN_004abf10(puVar2,0x23,0,(int)param_3);
    FUN_004abf10(puVar2,0x20,1,1);
    FUN_004abf10(puVar2,3,9,2);
    FUN_004abda0(*param_1,local_118,-1,puVar2);
    FUN_004abe60();
    uVar3 = 0;
    FUN_004e8f40(*param_1,4);
  }
  return uVar3;
}


