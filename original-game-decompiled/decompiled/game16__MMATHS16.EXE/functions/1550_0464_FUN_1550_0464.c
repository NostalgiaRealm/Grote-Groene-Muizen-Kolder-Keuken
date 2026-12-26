
/* ==== FUN_1550_0464 @ 1550:0464 ==== 
 * signature: undefined __stdcall16far FUN_1550_0464(void)
 * body: 1550:0464-1550:04a6;1550:04a8-1550:04ac;1550:04ae-1550:0520
 */

undefined2 __stdcall16far FUN_1550_0464(undefined2 param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 extraout_DX;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined1 local_11e [280];
  undefined2 local_6;
  undefined2 local_4;
  
  local_4 = 0xffd5;
  cVar1 = FUN_10c8_0108(*(undefined2 *)param_3,0x20023,param_2,local_11e,unaff_SS);
  if (cVar1 != '\0') {
    cVar1 = FUN_1550_00a0((undefined4 *)param_3,(int)((ulong)param_3 >> 0x10));
    if (cVar1 == '\0') {
      return 0xffff;
    }
    uVar3 = extraout_DX;
    uVar2 = FUN_1418_0e52();
    local_6 = uVar3;
    FUN_1418_0f0e();
    FUN_1418_0f0e();
    FUN_1418_0f0e();
    FUN_1418_0d82(uVar2,uVar3,0xffff,local_11e,unaff_SS,*param_3);
    FUN_1418_0e5a(uVar2,uVar3);
    FUN_1550_0000();
    local_4 = 0;
  }
  return local_4;
}


