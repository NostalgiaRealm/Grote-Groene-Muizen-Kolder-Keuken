
/* ==== FUN_15c0_038a @ 15c0:038a ==== 
 * signature: undefined __cdecl16far FUN_15c0_038a(void)
 * body: 15c0:038a-15c0:042e;15c0:0430-15c0:0440
 */

undefined2 __cdecl16far
FUN_15c0_038a(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4,
             int param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined1 *param_9)

{
  char cVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  long lVar4;
  undefined2 *puVar5;
  
  *param_9 = 0;
  lVar4 = FUN_15b8_0000(0x30f0,0x1608,param_5,param_6);
  while( true ) {
    if (lVar4 != 0) {
      return 0;
    }
    puVar5 = (undefined2 *)((int)*param_3 + 0xc);
    puVar5 = (undefined2 *)(*(code *)*puVar5)(0x15b8,param_3,param_4,0xc,0);
    uVar3 = (undefined2)((ulong)puVar5 >> 0x10);
    puVar2 = (undefined2 *)puVar5;
    if (puVar5 == (undefined2 *)0x0) break;
    puVar2[1] = 0;
    *puVar5 = 0;
    puVar2[2] = param_5;
    puVar2[3] = param_6;
    puVar2[4] = param_7;
    puVar2[5] = param_8;
    cVar1 = FUN_1600_7c3a(param_1,param_2,puVar5,param_3,param_4);
    if (cVar1 != '\0') {
      *param_9 = 1;
    }
    param_5 = param_5 + 0x28;
    lVar4 = FUN_15b8_0000(0x30f0,0x1608,param_5,param_6);
  }
  return 2;
}


