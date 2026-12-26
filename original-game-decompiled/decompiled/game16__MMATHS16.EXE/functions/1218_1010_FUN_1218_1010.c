
/* ==== FUN_1218_1010 @ 1218:1010 ==== 
 * signature: undefined __stdcall16far FUN_1218_1010(void)
 * body: 1218:1010-1218:104e;1218:1050-1218:106a;1218:106c-1218:1074;1218:1076-1218:10bd
 */

void __stdcall16far FUN_1218_1010(undefined4 param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (*(long *)(iVar3 + 0xc) != 0) {
    uVar1 = *(uint *)(iVar3 + 0x16);
    if (uVar1 == 0x32) {
      FUN_13e8_038e(iVar3,uVar4);
    }
    else {
      if (uVar1 < 0x33) {
        cVar2 = (char)uVar1;
        if (cVar2 == '\f') {
          FUN_1218_0f1a(iVar3,uVar4);
          return;
        }
        if (cVar2 < '\r') {
          if (-1 < cVar2) {
            if (cVar2 < '\x02') {
              FUN_1218_0eb0(iVar3,uVar4);
              return;
            }
            if ((cVar2 == '\t') || (cVar2 == '\v')) {
              FUN_13e8_019c(iVar3,uVar4);
              return;
            }
          }
        }
        else {
          if (cVar2 == '\x0f') {
            FUN_13e8_0112(iVar3,uVar4);
            return;
          }
          if (cVar2 == '\x10') {
            FUN_1218_0f70(iVar3,uVar4);
            return;
          }
          if (cVar2 == '\x11') {
            FUN_13e8_02b4(iVar3,uVar4);
            return;
          }
          if (cVar2 == '1') {
            FUN_13e8_0316(iVar3,uVar4);
            return;
          }
        }
      }
      FUN_10c0_07cc(iVar3,uVar4);
    }
  }
  return;
}


