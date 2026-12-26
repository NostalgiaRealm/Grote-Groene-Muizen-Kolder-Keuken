
/* ==== DDECALLBACK @ 1008:2938 ==== 
 * signature: undefined __stdcall16far DDECALLBACK(void)
 * body: 1008:2938-1008:2a43
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far DDECALLBACK(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 in_stack_00000010;
  undefined2 in_stack_00000012;
  int in_stack_0000001c;
  int in_stack_0000001e;
  undefined1 local_202 [256];
  undefined1 local_102;
  undefined1 local_101 [255];
  
  if (in_stack_0000001e == 0x1062) {
    uVar1 = 1;
  }
  else if ((in_stack_0000001e == 0x20b0) && (in_stack_0000001c == 1)) {
    Ordinal_23();
    FUN_1010_1dba(&local_102);
    iVar2 = LSTRLEN(0x1010,local_202);
    uVar1 = Ordinal_14(0x1088,0,1,in_stack_00000010,in_stack_00000012,0,0,iVar2 + 1,iVar2 + 1 >> 0xf
                      );
  }
  else if (in_stack_0000001e == 0x4050) {
    Ordinal_23();
    iVar2 = LSTRCMPI(0x1088,0x70f0,0x1010,local_101);
    if (iVar2 == 0) {
      *(undefined2 *)((int)_DAT_1018_052a + 0x16) = 1;
    }
    else {
      Ordinal_16(0x1088,0,0,0xff,0,local_202);
      FUN_1010_1e46(local_101);
    }
    uVar1 = 0x8000;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


