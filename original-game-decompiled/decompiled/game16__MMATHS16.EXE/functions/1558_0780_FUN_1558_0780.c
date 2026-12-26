
/* ==== FUN_1558_0780 @ 1558:0780 ==== 
 * signature: undefined __stdcall16far FUN_1558_0780(void)
 * body: 1558:0780-1558:080c
 */

void __stdcall16far
FUN_1558_0780(char param_1,int param_2,undefined2 param_3,undefined4 *param_4,undefined2 param_5)

{
  int iVar1;
  byte bVar2;
  undefined2 uVar3;
  long lVar4;
  
  lVar4 = FUN_1010_02c0(*param_4);
  uVar3 = (undefined2)((ulong)lVar4 >> 0x10);
  if (lVar4 != 0) {
    bVar2 = *(byte *)((int)lVar4 + 0xe);
    if (bVar2 == 10) {
      FUN_1558_066c(param_1,param_3,param_4,param_5);
      FUN_1220_0868(9,*param_4);
    }
    else if ((bVar2 < 0xb) && ((bVar2 == 2 || (bVar2 == 9)))) {
      if (param_2 == 5) {
        param_1 = param_1 == '\0';
      }
      iVar1 = (int)lVar4 + 0x20;
      FUN_14b0_046a(CONCAT11((char)((uint)iVar1 >> 8),param_1),param_2,iVar1,uVar3);
      FUN_1550_0000(8,*param_4);
      return;
    }
  }
  return;
}


