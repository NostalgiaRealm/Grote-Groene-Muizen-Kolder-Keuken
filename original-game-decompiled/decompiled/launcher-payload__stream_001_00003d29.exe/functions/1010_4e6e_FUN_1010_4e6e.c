
/* ==== FUN_1010_4e6e @ 1010:4e6e ==== 
 * signature: undefined __cdecl16far FUN_1010_4e6e(void)
 * body: 1010:4e6e-1010:4f3b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far
FUN_1010_4e6e(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  bool bVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  
  uVar5 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
  uVar1 = *(undefined2 *)((int)_DAT_1018_052a + 4);
  uVar5 = *(undefined2 *)((int)_DAT_1018_052a + 6);
  do {
    SETERRORMODE(unaff_CS,0);
    puVar2 = (undefined2 *)((int)_DAT_1018_052a + 0x74);
    (*(code *)*puVar2)(0x1088,param_6,param_7,param_4,param_5,param_2,param_3,param_1);
    unaff_CS = 0x1088;
    SETERRORMODE(0x1088,0x8000);
    bVar3 = false;
    if (*(char *)((int)_DAT_1018_052a + 0x18) == '\x02') {
      if (DAT_1018_0522._2_2_ == 0 && (int)DAT_1018_0522 == 0) {
        unaff_CS = 0x1008;
        FUN_1008_ba0a(DAT_1018_0026,DAT_1018_0028);
      }
      else {
        unaff_CS = 0x1010;
        iVar4 = FUN_1010_44a0(0,*(undefined2 *)((int)DAT_1018_0522 + 0x94),
                              *(undefined2 *)((int)DAT_1018_0522 + 0x96),
                              *(undefined2 *)((int)DAT_1018_0522 + 0x48),
                              *(undefined2 *)((int)DAT_1018_0522 + 0x4a),0x43);
        if (iVar4 == 3) {
          bVar3 = true;
          *(undefined2 *)((int)_DAT_1018_052a + 0x16) = 0;
          uVar6 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
          *(undefined1 *)((int)_DAT_1018_052a + 0x18) = *(undefined1 *)((int)_DAT_1018_052a + 0x16);
          uVar6 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
          iVar4 = (int)_DAT_1018_052a;
          *(undefined2 *)(iVar4 + 4) = uVar1;
          *(undefined2 *)(iVar4 + 6) = uVar5;
          unaff_CS = 0x1008;
          FUN_1008_c694();
        }
      }
    }
  } while (bVar3);
  return;
}


