
/* ==== FUN_13e8_088a @ 13e8:088a ==== 
 * signature: undefined __stdcall16far FUN_13e8_088a(void)
 * body: 13e8:088a-13e8:08c6;13e8:08c8-13e8:08de;13e8:08e0-13e8:0930;13e8:0932-13e8:095a
 */

long __stdcall16far FUN_13e8_088a(long *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char cVar2;
  long *plVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  long lVar7;
  undefined2 local_c;
  
  uVar6 = FUN_1010_0122(param_2);
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  plVar3 = (long *)param_1;
  if (*param_1 == 0x241) {
    if ((*(int *)((int)plVar3 + 6) == 0) && ((int)plVar3[1] == 0x24b)) {
      cVar2 = FUN_1040_0e20();
      if (cVar2 != '\0') {
        if (*(char *)0x913c == '\0') {
          uVar4 = 1;
        }
        else {
          uVar1 = *(undefined4 *)*(undefined4 *)((int)*DAT_1610_2a18 + 0x16);
          uVar4 = *(undefined2 *)((int)uVar1 + 0x20);
        }
        lVar7 = FUN_1450_23f8((long *)CONCAT22(uVar5,plVar3 + 2),uVar4,
                              *(undefined4 *)((int)uVar6 + 0x14));
        FUN_1040_0c48(local_c,param_2);
        goto LAB_13e8_093d;
      }
      uVar4 = 2;
    }
    else {
      uVar4 = 0xbbc;
    }
  }
  else {
    uVar4 = 0xbbb;
  }
  lVar7 = CONCAT22(0x8004,uVar4);
LAB_13e8_093d:
  if (lVar7 != 0) {
    plVar3[2] = 0;
  }
  return lVar7;
}


