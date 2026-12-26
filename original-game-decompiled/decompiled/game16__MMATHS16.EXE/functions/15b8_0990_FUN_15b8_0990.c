
/* ==== FUN_15b8_0990 @ 15b8:0990 ==== 
 * signature: undefined __stdcall16far FUN_15b8_0990(void)
 * body: 15b8:0990-15b8:09b0;15b8:09b2-15b8:0b43
 */

void __stdcall16far FUN_15b8_0990(undefined2 *param_1)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 unaff_SS;
  long lVar6;
  undefined4 local_e;
  
  if (param_1._2_2_ == 0 && (undefined2 *)param_1 == (undefined2 *)0x0) {
    puVar4 = (undefined2 *)0x0;
    iVar5 = 0;
  }
  else {
    puVar4 = (undefined2 *)*param_1;
    iVar5 = ((undefined2 *)param_1)[1];
  }
  puVar1 = (undefined4 *)*puVar4;
  uVar2 = puVar4[1];
  if (iVar5 != 0 || puVar4 != (undefined2 *)0x0) {
    FUN_15b8_14e6(puVar4,iVar5,0x1610);
    if (puVar4[0x13] != 0 || puVar4[0x12] != 0) {
      puVar3 = (undefined2 *)((int)**(undefined4 **)(puVar4 + 0x12) + 8);
      (*(code *)*puVar3)();
      puVar4[0x13] = 0;
      puVar4[0x12] = 0;
    }
    if ((puVar4[0xb] != 0 || puVar4[10] != 0) && (puVar4[5] != 0 || puVar4[4] != 0)) {
      puVar3 = (undefined2 *)((int)**(undefined4 **)(puVar4 + 4) + 0x34);
      (*(code *)*puVar3)();
    }
    if (puVar4[5] != 0 || puVar4[4] != 0) {
      do {
        puVar3 = (undefined2 *)((int)**(undefined4 **)(puVar4 + 4) + 8);
        lVar6 = (*(code *)*puVar3)();
      } while (lVar6 != 0);
      puVar4[5] = 0;
      puVar4[4] = 0;
    }
    if (puVar4[3] != 0 || puVar4[2] != 0) {
      do {
        puVar3 = (undefined2 *)((int)**(undefined4 **)(puVar4 + 2) + 8);
        lVar6 = (*(code *)*puVar3)();
      } while (lVar6 != 0);
      puVar4[3] = 0;
      puVar4[2] = 0;
    }
    local_e = (undefined4 *)CONCAT22(uVar2,puVar1);
    FUN_15c0_0442(puVar4 + 8,iVar5,puVar1,uVar2);
    FUN_15b8_214a(puVar4,iVar5);
    puVar3 = (undefined2 *)((int)*local_e + 0x10);
    (*(code *)*puVar3)(0x15c0,puVar1,uVar2,puVar4[10],puVar4[0xb]);
    FUN_15c0_076e(puVar4 + 0xc,iVar5);
    puVar3 = (undefined2 *)((int)*local_e + 0x10);
    (*(code *)*puVar3)(0x15c0,puVar1,uVar2,puVar4,iVar5);
    puVar3 = (undefined2 *)((int)*local_e + 8);
    (*(code *)*puVar3)(0x15c0,puVar1,uVar2);
    ((undefined2 *)param_1)[1] = 0;
    *param_1 = 0;
  }
  return;
}


