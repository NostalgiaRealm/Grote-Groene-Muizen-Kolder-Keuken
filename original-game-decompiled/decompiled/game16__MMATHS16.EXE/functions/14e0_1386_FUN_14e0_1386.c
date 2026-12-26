
/* ==== FUN_14e0_1386 @ 14e0:1386 ==== 
 * signature: undefined __stdcall16far FUN_14e0_1386(void)
 * body: 14e0:1386-14e0:1455
 */

void __stdcall16far FUN_14e0_1386(undefined4 param_1,undefined2 param_2,undefined4 param_3)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 extraout_DX;
  undefined2 uVar3;
  undefined2 unaff_SS;
  long lVar4;
  int local_1e;
  undefined2 uStack_1c;
  int local_1a;
  undefined2 uStack_18;
  int local_16 [2];
  int local_12;
  int local_e;
  undefined2 uStack_c;
  int local_a;
  undefined2 uStack_8;
  undefined4 local_6;
  
  cVar1 = FUN_14e0_0c32(local_16,unaff_SS,param_3);
  if (cVar1 != '\0') {
    local_e = (int)*(undefined4 *)((int)param_3 + 6);
    local_e = local_e + 0x10;
    uStack_c = (undefined2)((ulong)*(undefined4 *)((int)param_3 + 6) >> 0x10);
    local_a = (int)*(undefined4 *)((int)param_3 + 10);
    local_a = local_a + -0x10;
    uStack_8 = (undefined2)((ulong)*(undefined4 *)((int)param_3 + 10) >> 0x10);
    uStack_1c = uStack_c;
    uStack_18 = uStack_8;
    local_1e = local_e;
    local_1a = local_a;
    FUN_1068_016e(0xffe0ffe0,&local_1e,unaff_SS);
    _local_e = CONCAT22(uStack_c,local_e + ((int)param_1 - local_16[0]));
    _local_a = CONCAT22(uStack_8,local_a + ((int)param_1 - local_12) + 2);
    uVar3 = extraout_DX;
    uVar2 = FUN_1060_0590();
    local_6 = CONCAT22(uVar3,uVar2);
    FUN_1138_05fe(local_16,unaff_SS,uVar2,uVar3);
    lVar4 = FUN_1380_016e(0,0x20000,&local_1e,unaff_SS,&local_e,unaff_SS,param_1,local_6);
    if (lVar4 != -0x7fff8000) {
      FUN_14e0_1302();
    }
    FUN_1060_0d6e(local_6);
  }
  return;
}


