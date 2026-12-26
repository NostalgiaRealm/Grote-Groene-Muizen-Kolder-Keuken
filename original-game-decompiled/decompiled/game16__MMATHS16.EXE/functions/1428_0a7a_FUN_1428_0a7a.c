
/* ==== FUN_1428_0a7a @ 1428:0a7a ==== 
 * signature: undefined __stdcall16far FUN_1428_0a7a(void)
 * body: 1428:0a7a-1428:0ba1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far
FUN_1428_0a7a(undefined4 param_1,undefined4 *param_2,undefined2 param_3,int param_4,
             undefined2 param_5,char param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined1 local_2c [42];
  
  iVar3 = 1;
  if (0 < param_4) {
    while (cVar1 = FUN_1600_37fc(), cVar1 == '\0') {
      FUN_1180_0000();
      cVar1 = FUN_1600_37fc();
      if (cVar1 != '\0') {
        return;
      }
      iVar2 = FUN_1338_017a();
      if (iVar2 != 0) {
        return;
      }
      if (param_6 == '\x01') {
        uVar4 = FUN_1338_0374(0,0,0,0,_DAT_1610_2c14);
        *(int *)param_2 = (int)uVar4;
        *(undefined2 *)((int)param_2 + 2) = (int)((ulong)uVar4 >> 0x10);
      }
      iVar2 = FUN_1338_017a();
      if (iVar2 != 0) {
        return;
      }
      FUN_1338_0ab8(0,0,*param_2);
      iVar2 = FUN_1338_017a();
      if ((iVar2 == 0) && (cVar1 = FUN_1600_37fc(), cVar1 == '\0')) {
        if (*(int *)((int)param_1 + 0x36) == 0x1a) {
          FUN_1010_0446(0,DAT_1610_2c18);
          FUN_1428_08b0();
          FUN_1010_0474(0,DAT_1610_2c18);
        }
        if (*(char *)((int)*DAT_1610_2c18 + 0x46) == '\x01') {
          iVar3 = param_4;
        }
      }
      FUN_1338_0ad6(*param_2);
      if (param_6 == '\x01') {
        FUN_1338_0744(*param_2);
        iVar2 = FUN_1338_017a();
        if (iVar2 == 0) {
          FUN_1338_01b2(local_2c,unaff_SS,0,0,0,0,0,0,_DAT_1610_2c14);
        }
      }
      iVar2 = FUN_1338_017a();
      if (iVar2 != 0) {
        return;
      }
      iVar3 = iVar3 + 1;
      if (param_4 < iVar3) {
        return;
      }
    }
  }
  return;
}


