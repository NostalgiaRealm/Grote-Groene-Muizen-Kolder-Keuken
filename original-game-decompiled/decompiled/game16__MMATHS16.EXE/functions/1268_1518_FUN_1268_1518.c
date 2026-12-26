
/* ==== FUN_1268_1518 @ 1268:1518 ==== 
 * signature: undefined __stdcall16far FUN_1268_1518(void)
 * body: 1268:1518-1268:15dc;1268:15de-1268:15e6
 */

undefined2 __stdcall16far FUN_1268_1518(int param_1,int param_2,undefined2 param_3)

{
  byte *pbVar1;
  undefined4 uVar2;
  char cVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar4;
  
  uVar4 = 0x1610;
  if (*(int *)0x94c != 0) {
    unaff_CS = 0x10e0;
    FUN_10e0_0be4(2);
  }
  *(int *)&DAT_1610_0942 = *(int *)&DAT_1610_0942 + 1;
  UPDATEWINDOW(unaff_CS,*(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_2 + 0x82) + 0x10),
               uVar4);
  *(int *)&DAT_1610_0942 = *(int *)&DAT_1610_0942 + -1;
  FUN_1138_04c8((int)*(undefined4 *)&DAT_1610_0810,
                (int)((ulong)*(undefined4 *)&DAT_1610_0810 >> 0x10),
                (int)*(undefined4 *)(param_2 + 0x7a),
                (int)((ulong)*(undefined4 *)(param_2 + 0x7a) >> 0x10));
  uVar2 = *(undefined4 *)(*(int *)(param_2 + 0x5a) * 4 + 0x6ca8);
  FUN_10f0_0470((int)*(undefined4 *)&DAT_1610_0810,
                (int)((ulong)*(undefined4 *)&DAT_1610_0810 >> 0x10),(int)uVar2,
                (int)((ulong)uVar2 >> 0x10),
                *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_2 + 0x82) + 0x10));
  FUN_1010_0aba((int)*(undefined4 *)&DAT_1610_0810,
                (int)((ulong)*(undefined4 *)&DAT_1610_0810 >> 0x10),
                (int)*(undefined4 *)&DAT_1610_0810,
                (int)((ulong)*(undefined4 *)&DAT_1610_0810 >> 0x10),
                (int)*(undefined4 *)(param_2 + 0x18),
                (int)((ulong)*(undefined4 *)(param_2 + 0x18) >> 0x10));
  if (param_1 != 0) {
    cVar3 = FUN_1128_0098((int)*(undefined4 *)&DAT_1610_0810,
                          (int)((ulong)*(undefined4 *)&DAT_1610_0810 >> 0x10));
    if (cVar3 != '\0') {
      pbVar1 = (byte *)((int)*(undefined4 *)*(undefined4 *)(param_2 + 0x82) + 0x13);
      *pbVar1 = *pbVar1 & 0xfe;
      FUN_10b0_0a4e((int)*(undefined4 *)(param_2 + 0x7a),
                    (int)((ulong)*(undefined4 *)(param_2 + 0x7a) >> 0x10));
      return 0;
    }
  }
  return 1;
}


