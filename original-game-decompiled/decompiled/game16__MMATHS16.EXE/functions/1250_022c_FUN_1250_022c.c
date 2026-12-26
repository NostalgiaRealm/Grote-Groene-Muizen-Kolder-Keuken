
/* ==== FUN_1250_022c @ 1250:022c ==== 
 * signature: undefined __stdcall16far FUN_1250_022c(void)
 * body: 1250:022c-1250:0304;1250:0306-1250:0333
 */

void __stdcall16far FUN_1250_022c(long param_1,undefined4 *param_2,int param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined2 unaff_SS;
  undefined2 uVar5;
  
  iVar2 = *(int *)&DAT_1610_2944;
  uVar3 = *(undefined2 *)((int)(undefined4 *)&DAT_1610_2944 + 2);
  if ((param_4 != 0) ||
     ((*(byte *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 0x82) + 0x13) & 1) != 0)) {
    if (param_3 != 0 || param_2 != (undefined4 *)0x0) {
      param_1 = FUN_1060_03fe((int)param_2[1],(int)((ulong)param_2[1] >> 0x10),(int)*param_2,
                              (int)((ulong)*param_2 >> 0x10));
    }
    if (param_1 != 0) {
      uVar5 = (undefined2)((ulong)param_1 >> 0x10);
      FUN_1138_04c8((int)*(undefined4 *)&DAT_1610_0810,
                    (int)((ulong)*(undefined4 *)&DAT_1610_0810 >> 0x10),(int)param_1,uVar5);
      uVar4 = *(undefined4 *)(*(int *)(iVar2 + 0x5a) * 4 + 0x6ca8);
      FUN_1010_0ada((int)*(undefined4 *)&DAT_1610_0810,
                    (int)((ulong)*(undefined4 *)&DAT_1610_0810 >> 0x10),(int)uVar4,
                    (int)((ulong)uVar4 >> 0x10));
      FUN_10f0_038a((int)*(undefined4 *)&DAT_1610_0810,
                    (int)((ulong)*(undefined4 *)&DAT_1610_0810 >> 0x10),
                    *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 0x82) + 0x10));
      if (param_4 == 0) {
        FUN_1270_02a8(*(undefined4 *)(iVar2 + 0x7a),(int)*(undefined4 *)&DAT_1610_0810,
                      (int)((ulong)*(undefined4 *)&DAT_1610_0810 >> 0x10),
                      (int)*(undefined4 *)(iVar2 + 0x7a),
                      (int)((ulong)*(undefined4 *)(iVar2 + 0x7a) >> 0x10));
      }
      else {
        FUN_1248_099c(*(undefined4 *)(iVar2 + 0x7a),(int)*(undefined4 *)&DAT_1610_0810,
                      (int)((ulong)*(undefined4 *)&DAT_1610_0810 >> 0x10),
                      (int)*(undefined4 *)(iVar2 + 0x7a),
                      (int)((ulong)*(undefined4 *)(iVar2 + 0x7a) >> 0x10));
        pbVar1 = (byte *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 0x82) + 0x13);
        *pbVar1 = *pbVar1 | 1;
        *(byte *)&DAT_1610_2d18 = *(byte *)&DAT_1610_2d18 | 0x40;
        *(undefined2 *)&DAT_1610_01c0 = 0xffff;
      }
      if (param_3 != 0 || param_2 != (undefined4 *)0x0) {
        FUN_1060_0d84((int)param_1,uVar5);
      }
    }
  }
  return;
}


