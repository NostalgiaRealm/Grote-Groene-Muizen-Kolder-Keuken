
/* ==== FUN_004d0b00 @ 004d0b00 ==== 
 * signature: undefined __stdcall FUN_004d0b00(char * param_1, undefined4 param_2, uint param_3)
 * body: 004d0b00-004d0bc2
 */

void FUN_004d0b00(char *param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  short local_18;
  undefined2 uStack_16;
  short local_14;
  undefined2 uStack_12;
  short local_10;
  undefined2 uStack_e;
  short local_c;
  undefined2 uStack_a;
  short local_8 [2];
  short local_4;
  
  uVar1 = FUN_004d03f0((int)param_1,local_8);
  if ((char)uVar1 != '\0') {
    local_18 = (short)*(undefined4 *)(param_1 + 6);
    local_18 = local_18 + 0x10;
    uStack_16 = (undefined2)((uint)*(undefined4 *)(param_1 + 6) >> 0x10);
    local_14 = (short)*(undefined4 *)(param_1 + 10);
    local_14 = local_14 + -0x10;
    uStack_12 = (undefined2)((uint)*(undefined4 *)(param_1 + 10) >> 0x10);
    uStack_e = uStack_16;
    uStack_a = uStack_12;
    local_10 = local_18;
    local_c = local_14;
    FUN_004109b0(&local_10,-0x20,-0x20);
    _local_18 = CONCAT22(uStack_16,local_18 + ((short)param_3 - local_8[0]));
    _local_14 = CONCAT22(uStack_12,local_14 + ((short)param_3 - local_4) + 2);
    puVar2 = (uint *)FUN_0040f800();
    FUN_0040e1c0((int *)puVar2,local_8);
    uVar3 = FUN_004942d0((int *)puVar2,param_3,&local_18,&local_10,2,(undefined *)0x0);
    if (uVar3 != 0x80008000) {
      FUN_004d0a70(param_1,*(ushort *)(*puVar2 + 2));
    }
    FUN_004100a0(puVar2);
  }
  return;
}


