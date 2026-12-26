
/* ==== FUN_12e0_44ba @ 12e0:44ba ==== 
 * signature: undefined __stdcall16far FUN_12e0_44ba(void)
 * body: 12e0:44ba-12e0:4524;12e0:4526-12e0:45a7
 */

void __stdcall16far FUN_12e0_44ba(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  char cVar2;
  undefined2 uVar3;
  undefined2 in_DX;
  undefined2 *puVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined4 local_16;
  
  cVar2 = FUN_12d8_2532();
  uVar5 = DAT_1610_2172;
  if (cVar2 != '\0') {
    local_16 = (undefined4 *)CONCAT22(DAT_1610_2172,(undefined4 *)0x8868);
    if (*(long *)0x8868 == 0) {
      uVar3 = FUN_1290_06a6();
      *(undefined2 *)local_16 = uVar3;
      *(undefined2 *)0x886a = in_DX;
    }
    puVar6 = (undefined4 *)FUN_10a0_1efe(param_3);
    if (puVar6 != (undefined4 *)0x0) {
      puVar7 = (undefined4 *)FUN_1068_082c();
      puVar9 = puVar6;
      if ((puVar7 == (undefined4 *)0x0) ||
         (lVar8 = FUN_1280_02ba(puVar7,param_2,param_3), puVar9 = puVar7, lVar8 == 0)) {
        FUN_1058_0a5e(puVar9);
        return;
      }
      puVar1 = (undefined2 *)*puVar7;
      uVar5 = (undefined2)((ulong)puVar1 >> 0x10);
      puVar4 = (undefined2 *)puVar1;
      *puVar1 = 0x5990;
      puVar4[1] = 0x1608;
      *(undefined4 *)(puVar4 + 2) = 1;
      *(long *)(puVar4 + 4) = lVar8;
      *(undefined4 **)(puVar4 + 6) = puVar6;
      *param_1 = 6;
      ((undefined4 *)param_1)[1] = puVar7;
      FUN_12e0_1794(param_1,*local_16);
    }
  }
  return;
}


