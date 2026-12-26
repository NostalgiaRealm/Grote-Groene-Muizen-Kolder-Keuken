
/* ==== FUN_12e0_45a8 @ 12e0:45a8 ==== 
 * signature: undefined __stdcall16far FUN_12e0_45a8(void)
 * body: 12e0:45a8-12e0:4604;12e0:4606-12e0:4665
 */

void __stdcall16far FUN_12e0_45a8(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  long lVar3;
  
  if (DAT_1610_2c24 == (undefined2 *)0x0) {
    DAT_1610_2c24 = (undefined2 *)FUN_1068_082c();
    if (DAT_1610_2c24 == (undefined2 *)0x0) {
      return;
    }
    lVar3 = FUN_1280_02ba(DAT_1610_2c24,0,0);
    if (lVar3 == 0) {
      FUN_1058_0a5e(DAT_1610_2c24);
      DAT_1610_2c24 = (undefined2 *)0x0;
      return;
    }
    puVar1 = (undefined2 *)*DAT_1610_2c24;
    uVar2 = ((undefined2 *)DAT_1610_2c24)[1];
    *puVar1 = 0x5990;
    puVar1[1] = 0x1608;
    *(undefined4 *)(puVar1 + 2) = 1;
    puVar1[4] = (int)lVar3;
    puVar1[5] = (int)((ulong)lVar3 >> 0x10);
    *(undefined4 *)(puVar1 + 6) = 0;
  }
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  *param_1 = 6;
  ((undefined4 *)param_1)[1] = DAT_1610_2c24;
  FUN_1068_04e0((undefined4 *)param_1,uVar2);
  return;
}


