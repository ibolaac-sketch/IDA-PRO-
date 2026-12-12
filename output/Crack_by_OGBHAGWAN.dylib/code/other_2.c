// Decompiled pseudo-code (not the original source): functions without source-file information

// ===== FUN_0001993c @ 0001993c =====
void FUN_0001993c(long param_1)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  byte *pbVar4;
  ulong uVar5;
  ulong uVar6;
  size_t sVar7;
  ID IVar8;
  ID IVar9;
  ID IVar10;
  cfstringStruct *pcVar11;
  cfstringStruct *pcVar12;
  cfstringStruct *pcVar13;
  dispatch_time_t dVar14;
  uint uVar15;
  int iVar16;
  long lVar17;
  byte bVar18;
  ulong uVar19;
  undefined *local_1b0;
  undefined8 local_1a8;
  code *local_1a0;
  undefined *puStack_198;
  undefined8 local_190;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined **local_178;
  byte local_170 [26];
  undefined1 local_156;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_00068620;
  _objc_msgSend(*(ID *)(param_1 + 0x20),"d1x");
  FUN_00012590();
  local_170[0] = 0x55;
  local_170[1] = 0x7e;
  local_170[2] = 0x1c;
  local_170[3] = 0xa9;
  sVar7 = _strlen(&DAT_00776318);
  uVar6 = DAT_00774bf0;
  uVar5 = DAT_00774be0;
  local_178 = (undefined **)CONCAT44(local_178._4_4_,(uint)sVar7);
  if (0xf < (uint)sVar7) {
    uVar19 = 0xcbf29ce484222325;
    sVar7 = _strlen(&DAT_00776318);
    pbVar4 = &DAT_00776318;
    for (; sVar7 != 0; sVar7 = sVar7 - 1) {
      uVar19 = (uVar19 ^ *pbVar4) * 0x100000001b3;
      pbVar4 = pbVar4 + 1;
    }
    sVar7 = 0;
    if ((((uVar5 != 0) && (uVar6 != 0)) &&
        ((uVar19 != 0 && (uVar19 ^ uVar5) == 0x5a17c0de) && uVar6 == uVar19)) &&
       (DAT_00774be8 != 0x9b33f11e && DAT_00774be8 != 0)) {
      uVar15 = 0;
      iVar16 = 0;
      lVar17 = 0;
      bVar18 = 0xa8;
      do {
        bVar3 = (&DAT_0006481b)[lVar17];
        local_178 = &PTR_DAT_0076abe0;
        local_184 = 0xa5e20c77;
        local_188 = 0x4d19b8e1;
        local_17c = 0x7ce74f78;
        local_180 = 0x100386d7;
        uVar2 = uVar15 ^ 0xb0ff8292 ^ (uVar15 ^ 0xb0ff8292) << 0xd;
        uVar2 = uVar2 ^ uVar2 >> 0x11;
        iVar1 = iVar16 + (uVar2 ^ uVar2 << 5);
        local_170[lVar17] =
             bVar18 ^ (byte)iVar1 ^ bVar3 ^
             (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
        lVar17 = lVar17 + 1;
        iVar16 = iVar16 + -0x5a5a5a5b;
        uVar15 = uVar15 + 0x9e3779b9;
        bVar18 = bVar3;
      } while (lVar17 != 0x12);
      local_170[0x12] = 0;
      IVar8 = _objc_alloc(&_OBJC_CLASS___NSString);
      NSString::initWithBytes_length_encoding_
                (IVar8,"initWithBytes:length:encoding:",local_170,0x12,4);
      IVar8 = NSMutableString::stringWithFormat_
                        ((ID)&_OBJC_CLASS___NSMutableString,"stringWithFormat:",&cf___);
      IVar9 = FUN_0000be10();
      if (IVar9 != 0) {
        uVar15 = 0;
        iVar16 = 0;
        lVar17 = 0;
        bVar18 = 0x41;
        do {
          bVar3 = (&DAT_00064831)[lVar17];
          local_178 = &PTR_DAT_0076abe0;
          local_184 = 0xa5e20c77;
          local_188 = 0x4d19b8e1;
          local_17c = 0x7ce74f78;
          local_180 = 0x100386d7;
          uVar2 = uVar15 ^ 0xa2c89e7b ^ (uVar15 ^ 0xa2c89e7b) << 0xd;
          uVar2 = uVar2 ^ uVar2 >> 0x11;
          iVar1 = iVar16 + (uVar2 ^ uVar2 << 5);
          local_170[lVar17] =
               bVar18 ^ (byte)iVar1 ^ bVar3 ^
               (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
          lVar17 = lVar17 + 1;
          iVar16 = iVar16 + -0x5a5a5a5b;
          uVar15 = uVar15 + 0x9e3779b9;
          bVar18 = bVar3;
        } while (lVar17 != 0xc);
        local_170[0xc] = 0;
        IVar10 = _objc_alloc(&_OBJC_CLASS___NSString);
        NSString::initWithBytes_length_encoding_
                  (IVar10,"initWithBytes:length:encoding:",local_170,0xc,4);
        NSMutableString::appendFormat_(IVar8,"appendFormat:",&cf___);
        uVar15 = 0;
        iVar16 = 0;
        lVar17 = 0;
        bVar18 = 0x65;
        do {
          bVar3 = (&DAT_00064841)[lVar17];
          local_178 = &PTR_DAT_0076abe0;
          local_184 = 0xa5e20c77;
          local_188 = 0x4d19b8e1;
          local_17c = 0x7ce74f78;
          local_180 = 0x100386d7;
          uVar2 = uVar15 ^ 0x114fb65f ^ (uVar15 ^ 0x114fb65f) << 0xd;
          uVar2 = uVar2 ^ uVar2 >> 0x11;
          iVar1 = iVar16 + (uVar2 ^ uVar2 << 5);
          local_170[lVar17] =
               bVar18 ^ (byte)iVar1 ^ bVar3 ^
               (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
          lVar17 = lVar17 + 1;
          iVar16 = iVar16 + -0x5a5a5a5b;
          uVar15 = uVar15 + 0x9e3779b9;
          bVar18 = bVar3;
        } while (lVar17 != 10);
        local_170[10] = 0;
        IVar10 = _objc_alloc(&_OBJC_CLASS___NSString);
        pcVar11 = (cfstringStruct *)
                  NSString::initWithBytes_length_encoding_
                            (IVar10,"initWithBytes:length:encoding:",local_170,10,4);
        pcVar13 = &cf___;
        if (pcVar11 != (cfstringStruct *)0x0) {
          pcVar13 = pcVar11;
        }
        uVar15 = 0;
        iVar16 = 0;
        lVar17 = 0;
        bVar18 = 0x61;
        do {
          bVar3 = (&DAT_0006484f)[lVar17];
          local_178 = &PTR_DAT_0076abe0;
          local_184 = 0xa5e20c77;
          local_188 = 0x4d19b8e1;
          local_17c = 0x7ce74f78;
          local_180 = 0x100386d7;
          uVar2 = uVar15 ^ 0x7bc7a65b ^ (uVar15 ^ 0x7bc7a65b) << 0xd;
          uVar2 = uVar2 ^ uVar2 >> 0x11;
          iVar1 = iVar16 + (uVar2 ^ uVar2 << 5);
          local_170[lVar17] =
               bVar18 ^ (byte)iVar1 ^ bVar3 ^
               (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
          lVar17 = lVar17 + 1;
          iVar16 = iVar16 + -0x5a5a5a5b;
          uVar15 = uVar15 + 0x9e3779b9;
          bVar18 = bVar3;
        } while (lVar17 != 8);
        local_170[8] = 0;
        IVar10 = _objc_alloc(&_OBJC_CLASS___NSString);
        pcVar12 = (cfstringStruct *)
                  NSString::initWithBytes_length_encoding_
                            (IVar10,"initWithBytes:length:encoding:",local_170,8,4);
        pcVar11 = &cf___;
        if (pcVar12 != (cfstringStruct *)0x0) {
          pcVar11 = pcVar12;
        }
        _objc_msgSend(IVar9,"objectForKeyedSubscript:",pcVar11);
        NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",pcVar13);
        NSMutableString::appendFormat_(IVar8,"appendFormat:",&cf___);
        uVar15 = 0;
        iVar16 = 0;
        lVar17 = 0;
        bVar18 = 0x7f;
        do {
          bVar3 = (&DAT_0006479b)[lVar17];
          local_178 = &PTR_DAT_0076abe0;
          local_184 = 0xa5e20c77;
          local_188 = 0x4d19b8e1;
          local_17c = 0x7ce74f78;
          local_180 = 0x100386d7;
          uVar2 = uVar15 ^ 0xedfd1945 ^ (uVar15 ^ 0xedfd1945) << 0xd;
          uVar2 = uVar2 ^ uVar2 >> 0x11;
          iVar1 = iVar16 + (uVar2 ^ uVar2 << 5);
          local_170[lVar17] =
               bVar18 ^ (byte)iVar1 ^ bVar3 ^
               (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
          lVar17 = lVar17 + 1;
          iVar16 = iVar16 + -0x5a5a5a5b;
          uVar15 = uVar15 + 0x9e3779b9;
          bVar18 = bVar3;
        } while (lVar17 != 10);
        local_170[10] = 0;
        IVar10 = _objc_alloc(&_OBJC_CLASS___NSString);
        pcVar11 = (cfstringStruct *)
                  NSString::initWithBytes_length_encoding_
                            (IVar10,"initWithBytes:length:encoding:",local_170,10,4);
        pcVar13 = &cf___;
        if (pcVar11 != (cfstringStruct *)0x0) {
          pcVar13 = pcVar11;
        }
        uVar15 = 0;
        iVar16 = 0;
        lVar17 = 0;
        bVar18 = 0xb8;
        do {
          bVar3 = (&DAT_0006485b)[lVar17];
          local_178 = &PTR_DAT_0076abe0;
          local_184 = 0xa5e20c77;
          local_188 = 0x4d19b8e1;
          local_17c = 0x7ce74f78;
          local_180 = 0x100386d7;
          uVar2 = uVar15 ^ 0x79c43882 ^ (uVar15 ^ 0x79c43882) << 0xd;
          uVar2 = uVar2 ^ uVar2 >> 0x11;
          iVar1 = iVar16 + (uVar2 ^ uVar2 << 5);
          local_170[lVar17] =
               bVar18 ^ (byte)iVar1 ^ bVar3 ^
               (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
          lVar17 = lVar17 + 1;
          iVar16 = iVar16 + -0x5a5a5a5b;
          uVar15 = uVar15 + 0x9e3779b9;
          bVar18 = bVar3;
        } while (lVar17 != 7);
        local_170[7] = 0;
        IVar10 = _objc_alloc(&_OBJC_CLASS___NSString);
        pcVar12 = (cfstringStruct *)
                  NSString::initWithBytes_length_encoding_
                            (IVar10,"initWithBytes:length:encoding:",local_170,7,4);
        pcVar11 = &cf___;
        if (pcVar12 != (cfstringStruct *)0x0) {
          pcVar11 = pcVar12;
        }
        _objc_msgSend(IVar9,"objectForKeyedSubscript:",pcVar11);
        NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",pcVar13);
        NSMutableString::appendFormat_(IVar8,"appendFormat:",&cf___);
        uVar15 = 0;
        iVar16 = 0;
        lVar17 = 0;
        bVar18 = 0x9a;
        do {
          bVar3 = (&DAT_00064866)[lVar17];
          local_178 = &PTR_DAT_0076abe0;
          local_184 = 0xa5e20c77;
          local_188 = 0x4d19b8e1;
          local_17c = 0x7ce74f78;
          local_180 = 0x100386d7;
          uVar2 = uVar15 ^ 0x16d2c9a0 ^ (uVar15 ^ 0x16d2c9a0) << 0xd;
          uVar2 = uVar2 ^ uVar2 >> 0x11;
          iVar1 = iVar16 + (uVar2 ^ uVar2 << 5);
          local_170[lVar17] =
               bVar18 ^ (byte)iVar1 ^ bVar3 ^
               (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
          lVar17 = lVar17 + 1;
          iVar16 = iVar16 + -0x5a5a5a5b;
          uVar15 = uVar15 + 0x9e3779b9;
          bVar18 = bVar3;
        } while (lVar17 != 0xd);
        local_170[0xd] = 0;
        IVar10 = _objc_alloc(&_OBJC_CLASS___NSString);
        pcVar11 = (cfstringStruct *)
                  NSString::initWithBytes_length_encoding_
                            (IVar10,"initWithBytes:length:encoding:",local_170,0xd,4);
        pcVar13 = &cf___;
        if (pcVar11 != (cfstringStruct *)0x0) {
          pcVar13 = pcVar11;
        }
        uVar15 = 0;
        iVar16 = 0;
        lVar17 = 0;
        bVar18 = 0xf5;
        do {
          bVar3 = (&DAT_00064877)[lVar17];
          local_178 = &PTR_DAT_0076abe0;
          local_184 = 0xa5e20c77;
          local_188 = 0x4d19b8e1;
          local_17c = 0x7ce74f78;
          local_180 = 0x100386d7;
          uVar2 = uVar15 ^ 0xd3d649cf ^ (uVar15 ^ 0xd3d649cf) << 0xd;
          uVar2 = uVar2 ^ uVar2 >> 0x11;
          iVar1 = iVar16 + (uVar2 ^ uVar2 << 5);
          local_170[lVar17] =
               bVar18 ^ (byte)iVar1 ^ bVar3 ^
               (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
          lVar17 = lVar17 + 1;
          iVar16 = iVar16 + -0x5a5a5a5b;
          uVar15 = uVar15 + 0x9e3779b9;
          bVar18 = bVar3;
        } while (lVar17 != 7);
        local_170[7] = 0;
        IVar10 = _objc_alloc(&_OBJC_CLASS___NSString);
        pcVar12 = (cfstringStruct *)
                  NSString::initWithBytes_length_encoding_
                            (IVar10,"initWithBytes:length:encoding:",local_170,7,4);
        pcVar11 = &cf___;
        if (pcVar12 != (cfstringStruct *)0x0) {
          pcVar11 = pcVar12;
        }
        _objc_msgSend(IVar9,"objectForKeyedSubscript:",pcVar11);
        NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",pcVar13);
        NSMutableString::appendFormat_(IVar8,"appendFormat:",&cf___);
      }
      uVar15 = 0;
      iVar16 = 0;
      lVar17 = 0;
      bVar18 = 0xc2;
      do {
        bVar3 = (&DAT_00064882)[lVar17];
        local_178 = &PTR_DAT_0076abe0;
        local_184 = 0xa5e20c77;
        local_188 = 0x4d19b8e1;
        local_17c = 0x7ce74f78;
        local_180 = 0x100386d7;
        uVar2 = uVar15 ^ 0x53122bf8 ^ (uVar15 ^ 0x53122bf8) << 0xd;
        uVar2 = uVar2 ^ uVar2 >> 0x11;
        iVar1 = iVar16 + (uVar2 ^ uVar2 << 5);
        local_170[lVar17] =
             bVar18 ^ (byte)iVar1 ^ bVar3 ^
             (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
        lVar17 = lVar17 + 1;
        iVar16 = iVar16 + -0x5a5a5a5b;
        uVar15 = uVar15 + 0x9e3779b9;
        bVar18 = bVar3;
      } while (lVar17 != 0xc);
      local_170[0xc] = 0;
      IVar9 = _objc_alloc(&_OBJC_CLASS___NSString);
      NSString::initWithBytes_length_encoding_
                (IVar9,"initWithBytes:length:encoding:",local_170,0xc,4);
      NSMutableString::appendFormat_(IVar8,"appendFormat:",&cf___);
      pcVar13 = FUN_0000bcfc();
      IVar9 = _objc_msgSend((ID)pcVar13,"length");
      if (0x16 < IVar9) {
        IVar9 = _objc_msgSend((ID)pcVar13,"substringToIndex:",0x13);
        _objc_msgSend(IVar9,"stringByAppendingString:",&cf____);
      }
      pcVar13 = FUN_0000b7d0();
      IVar9 = _objc_msgSend((ID)pcVar13,"length");
      if (0xc < IVar9) {
        _objc_msgSend((ID)pcVar13,"substringToIndex:",0xc);
      }
      IVar9 = _objc_alloc_init(&_OBJC_CLASS___NSDateFormatter);
      uVar15 = 0;
      iVar16 = 0;
      lVar17 = 0;
      bVar18 = 0x52;
      do {
        bVar3 = (&DAT_00064892)[lVar17];
        local_178 = &PTR_DAT_0076abe0;
        local_184 = 0xa5e20c77;
        local_188 = 0x4d19b8e1;
        local_17c = 0x7ce74f78;
        local_180 = 0x100386d7;
        uVar2 = uVar15 ^ 0x348bfe68 ^ (uVar15 ^ 0x348bfe68) << 0xd;
        uVar2 = uVar2 ^ uVar2 >> 0x11;
        iVar1 = iVar16 + (uVar2 ^ uVar2 << 5);
        local_170[lVar17] =
             bVar18 ^ (byte)iVar1 ^ bVar3 ^
             (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
        lVar17 = lVar17 + 1;
        iVar16 = iVar16 + -0x5a5a5a5b;
        uVar15 = uVar15 + 0x9e3779b9;
        bVar18 = bVar3;
      } while (lVar17 != 0x10);
      local_170[0x10] = 0;
      IVar10 = _objc_alloc(&_OBJC_CLASS___NSString);
      pcVar11 = (cfstringStruct *)
                NSString::initWithBytes_length_encoding_
                          (IVar10,"initWithBytes:length:encoding:",local_170,0x10,4);
      pcVar13 = &cf___;
      if (pcVar11 != (cfstringStruct *)0x0) {
        pcVar13 = pcVar11;
      }
      NSDateFormatter::setDateFormat_(IVar9,"setDateFormat:",pcVar13);
      uVar15 = 0;
      iVar16 = 0;
      lVar17 = 0;
      bVar18 = 0x93;
      do {
        bVar3 = (&DAT_000648a6)[lVar17];
        local_178 = &PTR_DAT_0076abe0;
        local_184 = 0xa5e20c77;
        local_188 = 0x4d19b8e1;
        local_17c = 0x7ce74f78;
        local_180 = 0x100386d7;
        uVar2 = uVar15 ^ 0x40f78a9 ^ (uVar15 ^ 0x40f78a9) << 0xd;
        uVar2 = uVar2 ^ uVar2 >> 0x11;
        iVar1 = iVar16 + (uVar2 ^ uVar2 << 5);
        local_170[lVar17] =
             bVar18 ^ (byte)iVar1 ^ bVar3 ^
             (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
        lVar17 = lVar17 + 1;
        iVar16 = iVar16 + -0x5a5a5a5b;
        uVar15 = uVar15 + 0x9e3779b9;
        bVar18 = bVar3;
      } while (lVar17 != 0xb);
      local_170[0xb] = 0;
      IVar10 = _objc_alloc(&_OBJC_CLASS___NSString);
      pcVar11 = (cfstringStruct *)
                NSString::initWithBytes_length_encoding_
                          (IVar10,"initWithBytes:length:encoding:",local_170,0xb,4);
      pcVar13 = &cf___;
      if (pcVar11 != (cfstringStruct *)0x0) {
        pcVar13 = pcVar11;
      }
      IVar10 = NSLocale::localeWithLocaleIdentifier_
                         ((ID)&_OBJC_CLASS___NSLocale,"localeWithLocaleIdentifier:",pcVar13);
      NSDateFormatter::setLocale_(IVar9,"setLocale:",IVar10);
      uVar15 = 0;
      iVar16 = 0;
      lVar17 = 0;
      bVar18 = 0x77;
      do {
        bVar3 = (&DAT_000648b5)[lVar17];
        local_178 = &PTR_DAT_0076abe0;
        local_184 = 0xa5e20c77;
        local_188 = 0x4d19b8e1;
        local_17c = 0x7ce74f78;
        local_180 = 0x100386d7;
        uVar2 = uVar15 ^ 0x4d79e04d ^ (uVar15 ^ 0x4d79e04d) << 0xd;
        uVar2 = uVar2 ^ uVar2 >> 0x11;
        iVar1 = iVar16 + (uVar2 ^ uVar2 << 5);
        local_170[lVar17] =
             bVar18 ^ (byte)iVar1 ^ bVar3 ^
             (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
        lVar17 = lVar17 + 1;
        iVar16 = iVar16 + -0x5a5a5a5b;
        uVar15 = uVar15 + 0x9e3779b9;
        bVar18 = bVar3;
      } while (lVar17 != 10);
      local_170[10] = 0;
      IVar10 = _objc_alloc(&_OBJC_CLASS___NSString);
      pcVar11 = (cfstringStruct *)
                NSString::initWithBytes_length_encoding_
                          (IVar10,"initWithBytes:length:encoding:",local_170,10,4);
      pcVar13 = &cf___;
      if (pcVar11 != (cfstringStruct *)0x0) {
        pcVar13 = pcVar11;
      }
      NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",pcVar13);
      NSMutableString::appendFormat_(IVar8,"appendFormat:",&cf___);
      uVar15 = 0;
      iVar16 = 0;
      lVar17 = 0;
      bVar18 = 0x55;
      do {
        bVar3 = (&DAT_000648c3)[lVar17];
        local_178 = &PTR_DAT_0076abe0;
        local_184 = 0xa5e20c77;
        local_188 = 0x4d19b8e1;
        local_17c = 0x7ce74f78;
        local_180 = 0x100386d7;
        uVar2 = uVar15 ^ 0xe848e86f ^ (uVar15 ^ 0xe848e86f) << 0xd;
        uVar2 = uVar2 ^ uVar2 >> 0x11;
        iVar1 = iVar16 + (uVar2 ^ uVar2 << 5);
        local_170[lVar17] =
             bVar18 ^ (byte)iVar1 ^ bVar3 ^
             (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
        lVar17 = lVar17 + 1;
        iVar16 = iVar16 + -0x5a5a5a5b;
        uVar15 = uVar15 + 0x9e3779b9;
        bVar18 = bVar3;
      } while (lVar17 != 0xd);
      local_170[0xd] = 0;
      IVar10 = _objc_alloc(&_OBJC_CLASS___NSString);
      pcVar11 = (cfstringStruct *)
                NSString::initWithBytes_length_encoding_
                          (IVar10,"initWithBytes:length:encoding:",local_170,0xd,4);
      pcVar13 = &cf___;
      if (pcVar11 != (cfstringStruct *)0x0) {
        pcVar13 = pcVar11;
      }
      NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",pcVar13);
      NSMutableString::appendFormat_(IVar8,"appendFormat:",&cf___);
      uVar15 = 0;
      iVar16 = 0;
      lVar17 = 0;
      bVar18 = 0xa7;
      do {
        bVar3 = (&DAT_000648d4)[lVar17];
        local_178 = &PTR_DAT_0076abe0;
        local_184 = 0xa5e20c77;
        local_188 = 0x4d19b8e1;
        local_17c = 0x7ce74f78;
        local_180 = 0x100386d7;
        uVar2 = uVar15 ^ 0xc0751d9d ^ (uVar15 ^ 0xc0751d9d) << 0xd;
        uVar2 = uVar2 ^ uVar2 >> 0x11;
        iVar1 = iVar16 + (uVar2 ^ uVar2 << 5);
        local_170[lVar17] =
             bVar18 ^ (byte)iVar1 ^ bVar3 ^
             (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
        lVar17 = lVar17 + 1;
        iVar16 = iVar16 + -0x5a5a5a5b;
        uVar15 = uVar15 + 0x9e3779b9;
        bVar18 = bVar3;
      } while (lVar17 != 10);
      local_170[10] = 0;
      IVar10 = _objc_alloc();
      pcVar11 = (cfstringStruct *)
                _objc_msgSend(IVar10,"initWithBytes:length:encoding:",local_170,10,4);
      pcVar13 = &cf___;
      if (pcVar11 != (cfstringStruct *)0x0) {
        pcVar13 = pcVar11;
      }
      IVar10 = NSDate::date((ID)&_OBJC_CLASS___NSDate,"date");
      NSDateFormatter::stringFromDate_(IVar9,"stringFromDate:",IVar10);
      NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",pcVar13);
      NSMutableString::appendFormat_(IVar8,"appendFormat:",&cf___);
      pcVar13 = FUN_0000bd94();
      IVar9 = _objc_msgSend((ID)pcVar13,"length");
      if (IVar9 != 0) {
        uVar15 = 0;
        iVar16 = 0;
        lVar17 = 0;
        bVar18 = 0xa7;
        do {
          bVar3 = (&DAT_000648d4)[lVar17];
          local_178 = &PTR_DAT_0076abe0;
          local_184 = 0xa5e20c77;
          local_188 = 0x4d19b8e1;
          local_17c = 0x7ce74f78;
          local_180 = 0x100386d7;
          uVar2 = uVar15 ^ 0xc0751d9d ^ (uVar15 ^ 0xc0751d9d) << 0xd;
          uVar2 = uVar2 ^ uVar2 >> 0x11;
          iVar1 = iVar16 + (uVar2 ^ uVar2 << 5);
          local_170[lVar17] =
               bVar18 ^ (byte)iVar1 ^ bVar3 ^
               (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
          lVar17 = lVar17 + 1;
          iVar16 = iVar16 + -0x5a5a5a5b;
          uVar15 = uVar15 + 0x9e3779b9;
          bVar18 = bVar3;
        } while (lVar17 != 10);
        local_170[10] = 0;
        IVar9 = _objc_alloc();
        pcVar11 = (cfstringStruct *)
                  _objc_msgSend(IVar9,"initWithBytes:length:encoding:",local_170,10,4);
        pcVar13 = &cf___;
        if (pcVar11 != (cfstringStruct *)0x0) {
          pcVar13 = pcVar11;
        }
        NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",pcVar13);
        NSMutableString::appendFormat_(IVar8,"appendFormat:",&cf___);
      }
      uVar15 = 0;
      iVar16 = 0;
      lVar17 = 0;
      bVar18 = 0xe6;
      do {
        bVar3 = (&DAT_000648e2)[lVar17];
        local_178 = &PTR_DAT_0076abe0;
        local_184 = 0xa5e20c77;
        local_188 = 0x4d19b8e1;
        local_17c = 0x7ce74f78;
        local_180 = 0x100386d7;
        uVar2 = uVar15 ^ 0xe4d904dc ^ (uVar15 ^ 0xe4d904dc) << 0xd;
        uVar2 = uVar2 ^ uVar2 >> 0x11;
        iVar1 = iVar16 + (uVar2 ^ uVar2 << 5);
        local_170[lVar17] =
             bVar18 ^ (byte)iVar1 ^ bVar3 ^
             (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
        lVar17 = lVar17 + 1;
        iVar16 = iVar16 + -0x5a5a5a5b;
        uVar15 = uVar15 + 0x9e3779b9;
        bVar18 = bVar3;
      } while (lVar17 != 0x1a);
      local_156 = 0;
      IVar9 = _objc_alloc(&_OBJC_CLASS___NSString);
      pcVar11 = (cfstringStruct *)
                NSString::initWithBytes_length_encoding_
                          (IVar9,"initWithBytes:length:encoding:",local_170,0x1a,4);
      pcVar13 = &cf___;
      if (pcVar11 != (cfstringStruct *)0x0) {
        pcVar13 = pcVar11;
      }
      NSMutableString::appendString_(IVar8,"appendString:",pcVar13);
      _objc_msgSend(*(ID *)(param_1 + 0x20),"setBS:",1);
      _objc_msgSend(*(ID *)(param_1 + 0x20),"setVA:",0);
      IVar9 = _objc_msgSend(*(ID *)(param_1 + 0x20),"t0n");
      uVar15 = 0;
      iVar16 = 0;
      lVar17 = 0;
      bVar18 = 0xa8;
      do {
        bVar3 = (&DAT_0006481b)[lVar17];
        local_178 = &PTR_DAT_0076abe0;
        local_184 = 0xa5e20c77;
        local_188 = 0x4d19b8e1;
        local_17c = 0x7ce74f78;
        local_180 = 0x100386d7;
        uVar2 = uVar15 ^ 0xb0ff8292 ^ (uVar15 ^ 0xb0ff8292) << 0xd;
        uVar2 = uVar2 ^ uVar2 >> 0x11;
        iVar1 = iVar16 + (uVar2 ^ uVar2 << 5);
        local_170[lVar17] =
             bVar18 ^ (byte)iVar1 ^ bVar3 ^
             (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
        lVar17 = lVar17 + 1;
        iVar16 = iVar16 + -0x5a5a5a5b;
        uVar15 = uVar15 + 0x9e3779b9;
        bVar18 = bVar3;
      } while (lVar17 != 0x12);
      local_170[0x12] = 0;
      IVar10 = _objc_alloc(&_OBJC_CLASS___NSString);
      pcVar11 = (cfstringStruct *)
                NSString::initWithBytes_length_encoding_
                          (IVar10,"initWithBytes:length:encoding:",local_170,0x12,4);
      pcVar13 = &cf___;
      if (pcVar11 != (cfstringStruct *)0x0) {
        pcVar13 = pcVar11;
      }
      FUN_00021dbc(IVar9,IVar8,pcVar13,&PTR___NSConcreteGlobalBlock_00068d50);
      dVar14 = _dispatch_time(0,5000000000);
      local_1b0 = PTR___NSConcreteStackBlock_000685f0;
      local_1a8 = 0xc2000000;
      local_1a0 = FUN_0001b708;
      puStack_198 = &DAT_00068d20;
      local_190 = *(undefined8 *)(param_1 + 0x20);
      _dispatch_after(dVar14,PTR___dispatch_main_q_00068630,&local_1b0);
      sVar7 = 0;
      if (*(long *)PTR____stack_chk_guard_00068620 == local_70) {
        return;
      }
      goto LAB_0001b4f0;
    }
  }
  if (*(long *)PTR____stack_chk_guard_00068620 == local_70) {
    FUN_0000c1ec(sVar7);
    return;
  }
LAB_0001b4f0:
  ___stack_chk_fail(sVar7);
}

// ===== FUN_0001b708 @ 0001b708 =====
void FUN_0001b708(long param_1)

{
  ID IVar1;
  
  IVar1 = _objc_msgSend(*(ID *)(param_1 + 0x20),"bS");
  if ((int)IVar1 != 0) {
    _objc_msgSend(*(ID *)(param_1 + 0x20),"setBS:",0);
    FUN_000231fc();
    return;
  }
  return;
}

// ===== K9xQ2nWp::o1f @ 0001b758 =====
/* Function Stack Size: 0x10 bytes */

void K9xQ2nWp::o1f(void)

{
  return;
}

// ===== FUN_0001bd04 @ 0001bd04 =====
void FUN_0001bd04(long param_1)

{
  byte *pbVar1;
  ulong uVar2;
  ulong uVar3;
  size_t sVar4;
  long lVar5;
  ulong uVar6;
  undefined1 auStack_50 [8];
  uint local_48;
  undefined4 local_44;
  
  local_44 = 0xa91c7e55;
  sVar4 = _strlen(&DAT_00776318);
  uVar3 = DAT_00774bf0;
  uVar2 = DAT_00774be0;
  local_48 = (uint)sVar4;
  if (0xf < local_48) {
    uVar6 = 0xcbf29ce484222325;
    sVar4 = _strlen(&DAT_00776318);
    pbVar1 = &DAT_00776318;
    for (; sVar4 != 0; sVar4 = sVar4 - 1) {
      uVar6 = (uVar6 ^ *pbVar1) * 0x100000001b3;
      pbVar1 = pbVar1 + 1;
    }
    if ((((uVar2 != 0) && (uVar3 != 0)) &&
        ((uVar6 != 0 && (uVar6 ^ uVar2) == 0x5a17c0de) && uVar3 == uVar6)) &&
       ((DAT_00774be8 != 0 && (DAT_00774be8 != 0x9b33f11e)))) {
      lVar5 = *(long *)(*(long *)(param_1 + 0x40) + 8);
      *(int *)(lVar5 + 0x18) = *(int *)(lVar5 + 0x18) + 1;
      _objc_copyWeak(auStack_50,param_1 + 0x48);
      FUN_0002819c();
      _objc_destroyWeak(auStack_50);
    }
  }
  return;
}

// ===== FUN_0001bedc @ 0001bedc =====
void FUN_0001bedc(long param_1,int param_2)

{
  int iVar1;
  cfstringStruct *pcVar2;
  uint uVar3;
  byte bVar4;
  byte *pbVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 uVar8;
  ID IVar9;
  cfstringStruct *pcVar10;
  size_t sVar11;
  dispatch_time_t dVar12;
  byte bVar13;
  uint uVar14;
  int iVar15;
  long lVar16;
  ulong uVar17;
  undefined *local_198;
  undefined8 local_190;
  code *local_188;
  undefined *puStack_180;
  undefined1 auStack_178 [8];
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined **local_160;
  byte local_158 [8];
  undefined1 local_150;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_00068620;
  if ((param_2 == 0) || (uVar8 = FUN_0002434c(), (int)uVar8 == 0)) {
    if (*(int *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x18) < 3) {
      local_158[0] = 0x55;
      local_158[1] = 0x7e;
      local_158[2] = 0x1c;
      local_158[3] = 0xa9;
      sVar11 = _strlen(&DAT_00776318);
      uVar7 = DAT_00774bf0;
      uVar6 = DAT_00774be0;
      local_160 = (undefined **)CONCAT44(local_160._4_4_,(uint)sVar11);
      if (0xf < (uint)sVar11) {
        uVar17 = 0xcbf29ce484222325;
        sVar11 = _strlen(&DAT_00776318);
        pbVar5 = &DAT_00776318;
        for (; sVar11 != 0; sVar11 = sVar11 - 1) {
          uVar17 = (uVar17 ^ *pbVar5) * 0x100000001b3;
          pbVar5 = pbVar5 + 1;
        }
        if ((((uVar6 != 0) && (uVar7 != 0)) &&
            ((uVar17 != 0 && (uVar17 ^ uVar6) == 0x5a17c0de) && uVar7 == uVar17)) &&
           ((DAT_00774be8 != 0 && (DAT_00774be8 != 0x9b33f11e)))) {
          dVar12 = _dispatch_time(0,1000000000);
          local_198 = PTR___NSConcreteStackBlock_000685f0;
          local_190 = 0xc2000000;
          local_188 = FUN_0001c3d4;
          puStack_180 = &DAT_00068ba0;
          _objc_copyWeak(auStack_178,param_1 + 0x28);
          _dispatch_after(dVar12,PTR___dispatch_main_q_00068630,&local_198);
          uVar8 = _objc_destroyWeak(auStack_178);
          goto LAB_0001c310;
        }
      }
    }
    uVar14 = 0;
    iVar15 = 0;
    lVar16 = 0;
    bVar13 = 0x17;
    do {
      bVar4 = (&DAT_00064920)[lVar16];
      local_160 = &PTR_DAT_0076abe0;
      local_16c = 0xa5e20c77;
      local_170 = 0x4d19b8e1;
      local_164 = 0x7ce74f78;
      local_168 = 0x100386d7;
      uVar3 = uVar14 ^ 0xea8baf2d ^ (uVar14 ^ 0xea8baf2d) << 0xd;
      uVar3 = uVar3 ^ uVar3 >> 0x11;
      iVar1 = iVar15 + (uVar3 ^ uVar3 << 5);
      local_158[lVar16] =
           bVar13 ^ (byte)iVar1 ^ bVar4 ^
           (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
      lVar16 = lVar16 + 1;
      iVar15 = iVar15 + -0x5a5a5a5b;
      uVar14 = uVar14 + 0x9e3779b9;
      bVar13 = bVar4;
    } while (lVar16 != 8);
    local_150 = 0;
    IVar9 = _objc_alloc(&_OBJC_CLASS___NSString);
    pcVar10 = (cfstringStruct *)
              NSString::initWithBytes_length_encoding_
                        (IVar9,"initWithBytes:length:encoding:",local_158,8,4);
    pcVar2 = &cf___;
    if (pcVar10 != (cfstringStruct *)0x0) {
      pcVar2 = pcVar10;
    }
    FUN_0000ba50((ID)pcVar2);
    uVar8 = 0;
  }
  else {
    uVar14 = 0;
    iVar15 = 0;
    lVar16 = 0;
    bVar13 = 0x76;
    do {
      bVar4 = (&DAT_00064917)[lVar16];
      local_160 = &PTR_DAT_0076abe0;
      local_16c = 0xa5e20c77;
      local_170 = 0x4d19b8e1;
      local_164 = 0x7ce74f78;
      local_168 = 0x100386d7;
      uVar3 = uVar14 ^ 0xb6db374c ^ (uVar14 ^ 0xb6db374c) << 0xd;
      uVar3 = uVar3 ^ uVar3 >> 0x11;
      iVar1 = iVar15 + (uVar3 ^ uVar3 << 5);
      local_158[lVar16] =
           bVar13 ^ (byte)iVar1 ^ bVar4 ^
           (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
      lVar16 = lVar16 + 1;
      iVar15 = iVar15 + -0x5a5a5a5b;
      uVar14 = uVar14 + 0x9e3779b9;
      bVar13 = bVar4;
    } while (lVar16 != 5);
    local_158[5] = 0;
    IVar9 = _objc_alloc(&_OBJC_CLASS___NSString);
    pcVar10 = (cfstringStruct *)
              NSString::initWithBytes_length_encoding_
                        (IVar9,"initWithBytes:length:encoding:",local_158,5,4);
    pcVar2 = &cf___;
    if (pcVar10 != (cfstringStruct *)0x0) {
      pcVar2 = pcVar10;
    }
    FUN_0000ba50((ID)pcVar2);
    uVar8 = 0;
  }
LAB_0001c310:
  if (*(long *)PTR____stack_chk_guard_00068620 == local_58) {
    return;
  }
  ___stack_chk_fail(uVar8);
}

// ===== FUN_0001c3d4 @ 0001c3d4 =====
undefined8 FUN_0001c3d4(long param_1)

{
  if (*(long *)(param_1 + 0x20) != 0) {
    (**(code **)(*(long *)(param_1 + 0x20) + 0x10))();
  }
  return 0;
}

// ===== FUN_0001c428 @ 0001c428 =====
void FUN_0001c428(long param_1,long param_2)

{
  __Block_object_assign((void *)(param_1 + 0x20),*(void **)(param_2 + 0x20),8);
  _objc_copyWeak(param_1 + 0x28,param_2 + 0x28);
  return;
}

// ===== FUN_0001c460 @ 0001c460 =====
void FUN_0001c460(long param_1)

{
  _objc_destroyWeak(param_1 + 0x28);
  __Block_object_dispose(*(void **)(param_1 + 0x20),8);
  return;
}

// ===== FUN_0001c48c @ 0001c48c =====
void FUN_0001c48c(long param_1,long param_2)

{
  __Block_object_assign((void *)(param_1 + 0x40),*(void **)(param_2 + 0x40),8);
  _objc_copyWeak(param_1 + 0x48,param_2 + 0x48);
  return;
}

// ===== FUN_0001c4e4 @ 0001c4e4 =====
undefined8 FUN_0001c4e4(long param_1)

{
  _objc_destroyWeak(param_1 + 0x48);
  __Block_object_dispose(*(void **)(param_1 + 0x40),8);
  return 0;
}

// ===== K9xQ2nWp::v3k:fromSave: @ 0001c530 =====
/* Function Stack Size: 0x1c bytes */

void K9xQ2nWp::v3k_fromSave_(void)

{
  return;
}

// ===== FUN_0001cb0c @ 0001cb0c =====
void FUN_0001cb0c(void)

{
  return;
}

// ===== FUN_0001ce90 @ 0001ce90 =====
void FUN_0001ce90(void)

{
  return;
}

// ===== K9xQ2nWp::q8nW @ 0001e0ac =====
/* Function Stack Size: 0x10 bytes */

void K9xQ2nWp::q8nW(void)

{
  return;
}

// ===== FUN_0001f1d0 @ 0001f1d0 =====
void FUN_0001f1d0(void)

{
  return;
}

// ===== FUN_0001f54c @ 0001f54c =====
void FUN_0001f54c(void)

{
  return;
}

// ===== K9xQ2nWp::vA @ 000204cc =====
/* Function Stack Size: 0x10 bytes */

undefined8 K9xQ2nWp::vA(void)

{
  return 0;
}

// ===== K9xQ2nWp::setVA: @ 000204d4 =====
/* Function Stack Size: 0x18 bytes */

undefined8 K9xQ2nWp::setVA_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + 0x18) = param_3;
  return 0;
}

// ===== K9xQ2nWp::bS @ 00020500 =====
/* Function Stack Size: 0x10 bytes */

undefined8 K9xQ2nWp::bS(void)

{
  return 1;
}

// ===== K9xQ2nWp::setBS: @ 00020508 =====
/* Function Stack Size: 0x14 bytes */

void K9xQ2nWp::setBS_(void)

{
  return;
}

// ===== K9xQ2nWp::bPkg @ 00020510 =====
/* Function Stack Size: 0x10 bytes */

undefined1 K9xQ2nWp::bPkg(long param_1)

{
  return *(undefined1 *)(param_1 + 9);
}

// ===== K9xQ2nWp::setBPkg: @ 00020518 =====
/* Function Stack Size: 0x14 bytes */

void K9xQ2nWp::setBPkg_(long param_1,undefined8 param_2,undefined1 param_3)

{
  *(undefined1 *)(param_1 + 9) = param_3;
  return;
}

// ===== K9xQ2nWp::bSub @ 00020520 =====
/* Function Stack Size: 0x10 bytes */

undefined1 K9xQ2nWp::bSub(long param_1)

{
  return *(undefined1 *)(param_1 + 10);
}

// ===== K9xQ2nWp::setBSub: @ 00020528 =====
/* Function Stack Size: 0x14 bytes */

undefined8 K9xQ2nWp::setBSub_(long param_1,undefined8 param_2,undefined1 param_3)

{
  *(undefined1 *)(param_1 + 10) = param_3;
  return 1;
}

// ===== K9xQ2nWp::tC @ 00020530 =====
/* Function Stack Size: 0x10 bytes */

ID K9xQ2nWp::tC(void)

{
  ID in_x0;
  
  return in_x0;
}

// ===== K9xQ2nWp::setTC: @ 00020538 =====
/* Function Stack Size: 0x18 bytes */

undefined8 K9xQ2nWp::setTC_(void)

{
  return 1;
}

// ===== K9xQ2nWp::tA @ 00020564 =====
/* Function Stack Size: 0x10 bytes */

undefined8 K9xQ2nWp::tA(long param_1)

{
  return *(undefined8 *)(param_1 + 0x28);
}

// ===== K9xQ2nWp::setTA: @ 0002056c =====
/* Function Stack Size: 0x18 bytes */

undefined8 K9xQ2nWp::setTA_(void)

{
  return 1;
}

// ===== K9xQ2nWp::tH @ 00020598 =====
/* Function Stack Size: 0x10 bytes */

undefined8 K9xQ2nWp::tH(long param_1)

{
  return *(undefined8 *)(param_1 + 0x30);
}

// ===== K9xQ2nWp::setTH: @ 000205a0 =====
/* Function Stack Size: 0x18 bytes */

undefined8 K9xQ2nWp::setTH_(void)

{
  return 1;
}

// ===== K9xQ2nWp::dS @ 000205cc =====
/* Function Stack Size: 0x10 bytes */

undefined8 K9xQ2nWp::dS(long param_1)

{
  return *(undefined8 *)(param_1 + 0x38);
}

// ===== K9xQ2nWp::setDS: @ 000205d4 =====
/* Function Stack Size: 0x18 bytes */

undefined8 K9xQ2nWp::setDS_(void)

{
  return 1;
}

// ===== K9xQ2nWp::dL @ 00020600 =====
/* Function Stack Size: 0x10 bytes */

undefined8 K9xQ2nWp::dL(long param_1)

{
  return *(undefined8 *)(param_1 + 0x40);
}

// ===== K9xQ2nWp::setDL: @ 00020608 =====
/* Function Stack Size: 0x18 bytes */

undefined8 K9xQ2nWp::setDL_(void)

{
  return 1;
}

// ===== K9xQ2nWp::iG @ 00020634 =====
/* Function Stack Size: 0x10 bytes */

int K9xQ2nWp::iG(void)

{
  int in_w0;
  
  return in_w0;
}

// ===== K9xQ2nWp::setIG: @ 0002063c =====
/* Function Stack Size: 0x14 bytes */

void K9xQ2nWp::setIG_(long param_1,undefined8 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x10) = param_3;
  return;
}

// ===== K9xQ2nWp::bP @ 00020644 =====
/* Function Stack Size: 0x10 bytes */

undefined1 K9xQ2nWp::bP(long param_1)

{
  return *(undefined1 *)(param_1 + 0xb);
}

// ===== K9xQ2nWp::setBP: @ 0002064c =====
/* Function Stack Size: 0x14 bytes */

void K9xQ2nWp::setBP_(long param_1,undefined8 param_2,undefined1 param_3)

{
  *(undefined1 *)(param_1 + 0xb) = param_3;
  return;
}

// ===== K9xQ2nWp::bK @ 00020654 =====
/* Function Stack Size: 0x10 bytes */

undefined1 K9xQ2nWp::bK(long param_1)

{
  return *(undefined1 *)(param_1 + 0xc);
}

// ===== K9xQ2nWp::setBK: @ 0002065c =====
/* Function Stack Size: 0x14 bytes */

void K9xQ2nWp::setBK_(long param_1,undefined8 param_2,undefined1 param_3)

{
  *(undefined1 *)(param_1 + 0xc) = param_3;
  return;
}

// ===== K9xQ2nWp::.cxx_destruct @ 00020664 =====
/* Function Stack Size: 0x10 bytes */

void K9xQ2nWp::_cxx_destruct(long param_1)

{
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  return;
}

// ===== FUN_000206c4 @ 000206c4 =====
void FUN_000206c4(void)

{
  return;
}

// ===== FUN_000206f4 @ 000206f4 =====
undefined8 FUN_000206f4(void)

{
  K9xQ2nWp::shared(&objc::class_t::K9xQ2nWp);
  K9xQ2nWp::q8nW();
  return 0;
}

// ===== T4hM9kWx::shared @ 00020758 =====
/* Function Stack Size: 0x10 bytes */

undefined8 T4hM9kWx::shared(undefined8 param_1)

{
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  undefined8 local_28;
  
  local_48 = PTR___NSConcreteStackBlock_000685f0;
  local_40 = 0xc0000000;
  local_38 = FUN_000207dc;
  puStack_30 = &DAT_00068b80;
  if (DAT_00774fc0 != -1) {
    local_28 = param_1;
    _dispatch_once(&DAT_00774fc0,&local_48);
  }
  return DAT_00774fb8;
}

// ===== FUN_000207dc @ 000207dc =====
undefined1  [16] FUN_000207dc(long param_1)

{
  undefined1 auVar1 [16];
  ulong uVar2;
  undefined8 uVar3;
  
  uVar3 = _objc_alloc_init(*(undefined8 *)(param_1 + 0x20));
  uVar2 = DAT_00774fb8;
  DAT_00774fb8 = uVar3;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar2;
  return auVar1 << 0x40;
}

// ===== T4hM9kWx::tC0 @ 00020800 =====
/* Function Stack Size: 0x10 bytes */

ID T4hM9kWx::tC0(void)

{
  ID IVar1;
  
  IVar1 = UIColor::labelColor((ID)&_OBJC_CLASS___UIColor,"labelColor");
  return IVar1;
}

// ===== T4hM9kWx::tM0 @ 00020814 =====
/* Function Stack Size: 0x10 bytes */

ID T4hM9kWx::tM0(void)

{
  ID IVar1;
  
  IVar1 = UIColor::secondaryLabelColor((ID)&_OBJC_CLASS___UIColor,"secondaryLabelColor");
  return IVar1;
}

// ===== T4hM9kWx::tA0 @ 00020828 =====
/* Function Stack Size: 0x10 bytes */

ID T4hM9kWx::tA0(void)

{
  ID IVar1;
  
  IVar1 = UIColor::systemBlueColor((ID)&_OBJC_CLASS___UIColor,"systemBlueColor");
  return IVar1;
}

// ===== T4hM9kWx::tP0 @ 0002083c =====
/* Function Stack Size: 0x10 bytes */

ID T4hM9kWx::tP0(void)

{
  ID IVar1;
  
  IVar1 = UIColor::systemBackgroundColor((ID)&_OBJC_CLASS___UIColor,"systemBackgroundColor");
  return IVar1;
}

// ===== T4hM9kWx::tB0 @ 00020850 =====
/* Function Stack Size: 0x10 bytes */

ID T4hM9kWx::tB0(void)

{
  ID IVar1;
  
  IVar1 = UIColor::systemBackgroundColor((ID)&_OBJC_CLASS___UIColor,"systemBackgroundColor");
  return IVar1;
}

// ===== T4hM9kWx::tF0 @ 00020864 =====
/* Function Stack Size: 0x10 bytes */

ID T4hM9kWx::tF0(void)

{
  ID IVar1;
  
  IVar1 = UIColor::tertiarySystemFillColor((ID)&_OBJC_CLASS___UIColor,"tertiarySystemFillColor");
  IVar1 = UIColor::colorWithAlphaComponent_(IVar1,"colorWithAlphaComponent:",0x3fe199999999999a);
  return IVar1;
}

// ===== T4hM9kWx::sD: @ 000208d4 =====
/* Function Stack Size: 0x18 bytes */

undefined8 T4hM9kWx::sD_(undefined8 param_1,undefined8 param_2,ID param_3)

{
  int iVar1;
  ID IVar2;
  ID IVar3;
  undefined8 uVar4;
  
  IVar2 = UIColor::clearColor((ID)&_OBJC_CLASS___UIColor,"clearColor");
  _objc_msgSend(param_3,"setBackgroundColor:",IVar2);
  IVar2 = _objc_msgSend(param_3,"layer");
  _objc_msgSend(IVar2,"setCornerRadius:",0x4043000000000000);
  IVar2 = _objc_msgSend(param_3,"layer");
  uVar4 = *(undefined8 *)PTR__kCACornerCurveContinuous_000684c8;
  _objc_msgSend(IVar2,"setCornerCurve:",uVar4);
  IVar2 = _objc_msgSend(param_3,"layer");
  _objc_msgSend(IVar2,"setMasksToBounds:",0);
  IVar2 = UIBlurEffect::effectWithStyle_((ID)&_OBJC_CLASS___UIBlurEffect,"effectWithStyle:",2);
  IVar3 = _objc_alloc(&_OBJC_CLASS___UIVisualEffectView);
  IVar2 = UIVisualEffectView::initWithEffect_(IVar3,"initWithEffect:",IVar2);
  _objc_msgSend(param_3,"bounds");
  UIVisualEffectView::setFrame_(IVar2,"setFrame:");
  UIVisualEffectView::setAutoresizingMask_(IVar2,"setAutoresizingMask:",0x12);
  IVar3 = UIVisualEffectView::layer(IVar2,"layer");
  UIVisualEffectView::setCornerRadius_(IVar3,"setCornerRadius:",0x4043000000000000);
  IVar3 = UIVisualEffectView::layer(IVar2,"layer");
  UIVisualEffectView::setCornerCurve_(IVar3,"setCornerCurve:",uVar4);
  IVar3 = UIVisualEffectView::layer(IVar2,"layer");
  UIVisualEffectView::setMasksToBounds_(IVar3,"setMasksToBounds:",1);
  UIVisualEffectView::setAlpha_(IVar2,"setAlpha:",0x3feeb851eb851eb8);
  _objc_msgSend(param_3,"insertSubview:atIndex:",IVar2,0);
  iVar1 = FUN_0005185c(2,0x1a,0,0);
  if (iVar1 == 0) {
    IVar2 = _objc_alloc(&_OBJC_CLASS___UIView);
    _objc_msgSend(param_3,"bounds");
    IVar2 = UIView::initWithFrame_(IVar2,"initWithFrame:");
    UIView::setAutoresizingMask_(IVar2,"setAutoresizingMask:",0x12);
    IVar3 = UIColor::colorWithRed_green_blue_alpha_
                      ((ID)&_OBJC_CLASS___UIColor,"colorWithRed:green:blue:alpha:",
                       0x3fdccccccccccccd,0x3fe5c28f5c28f5c3,0x3ff0000000000000,0x3ff0000000000000);
    IVar3 = UIColor::colorWithAlphaComponent_(IVar3,"colorWithAlphaComponent:",0x3fc47ae147ae147b);
    UIView::setBackgroundColor_(IVar2,"setBackgroundColor:",IVar3);
    IVar3 = UIView::layer(IVar2,"layer");
    UIView::setCornerRadius_(IVar3,"setCornerRadius:",0x4043000000000000);
    IVar3 = UIView::layer(IVar2,"layer");
    UIView::setCornerCurve_(IVar3,"setCornerCurve:",uVar4);
    UIView::setUserInteractionEnabled_(IVar2,"setUserInteractionEnabled:",0);
    _objc_msgSend(param_3,"insertSubview:atIndex:",IVar2,1);
  }
  IVar2 = _objc_msgSend(param_3,"layer");
  _objc_msgSend(IVar2,"setBorderWidth:",0x3fe3333333333333);
  IVar2 = UIColor::whiteColor((ID)&_OBJC_CLASS___UIColor,"whiteColor");
  IVar2 = UIColor::colorWithAlphaComponent_(IVar2,"colorWithAlphaComponent:",0x3fd47ae147ae147b);
  IVar2 = _objc_retainAutorelease(IVar2);
  IVar2 = _objc_msgSend(IVar2,"CGColor");
  IVar3 = _objc_msgSend(param_3,"layer");
  _objc_msgSend(IVar3,"setBorderColor:",IVar2);
  IVar2 = UIColor::colorWithRed_green_blue_alpha_
                    ((ID)&_OBJC_CLASS___UIColor,"colorWithRed:green:blue:alpha:",0x3fb47ae147ae147b,
                     0x3fd1eb851eb851ec,0x3fe70a3d70a3d70a,0x3ff0000000000000);
  IVar2 = _objc_retainAutorelease(IVar2);
  IVar2 = _objc_msgSend(IVar2,"CGColor");
  IVar3 = _objc_msgSend(param_3,"layer");
  _objc_msgSend(IVar3,"setShadowColor:",IVar2);
  IVar2 = _objc_msgSend(param_3,"layer");
  _objc_msgSend(IVar2,"setShadowOpacity:",0x3e8f5c29);
  IVar2 = _objc_msgSend(param_3,"layer");
  _objc_msgSend(IVar2,"setShadowRadius:",0x403e000000000000);
  IVar2 = _objc_msgSend(param_3,"layer");
  _objc_msgSend(IVar2,"setShadowOffset:",0,0x402c000000000000);
  return 0;
}

// ===== FUN_00020f28 @ 00020f28 =====
ID FUN_00020f28(void)

{
  uint uVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID self;
  long lVar6;
  undefined8 local_1f0;
  long lStack_1e8;
  long *local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  long lStack_1a8;
  long *local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [128];
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_00068620;
  lStack_1a8 = 0;
  local_1b0 = 0;
  uStack_198 = 0;
  local_1a0 = (long *)0x0;
  uStack_188 = 0;
  local_190 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  IVar2 = UIApplication::sharedApplication((ID)&_OBJC_CLASS___UIApplication,"sharedApplication");
  IVar2 = UIApplication::windows(IVar2,"windows");
  IVar3 = UIApplication::countByEnumeratingWithState_objects_count_
                    (IVar2,"countByEnumeratingWithState:objects:count:",&local_1b0,auStack_f0,0x10);
  if (IVar3 != 0) {
    lVar6 = *local_1a0;
    do {
      IVar5 = 0;
      do {
        if (*local_1a0 != lVar6) {
          _objc_enumerationMutation(IVar2);
        }
        self = *(ID *)(lStack_1a8 + IVar5 * 8);
        IVar4 = _objc_msgSend(self,"isKeyWindow");
        uVar1 = 0;
        if (self != DAT_00774fc8) {
          uVar1 = (uint)IVar4;
        }
        if ((uVar1 & 1) != 0) goto LAB_00021194;
        IVar5 = IVar5 + 1;
      } while (IVar3 != IVar5);
      IVar3 = UIApplication::countByEnumeratingWithState_objects_count_
                        (IVar2,"countByEnumeratingWithState:objects:count:",&local_1b0,auStack_f0,
                         0x10);
    } while (IVar3 != 0);
  }
  uStack_1c8 = 0;
  local_1d0 = 0;
  uStack_1b8 = 0;
  uStack_1c0 = 0;
  lStack_1e8 = 0;
  local_1f0 = 0;
  uStack_1d8 = 0;
  local_1e0 = (long *)0x0;
  IVar2 = UIApplication::sharedApplication((ID)&_OBJC_CLASS___UIApplication,"sharedApplication");
  IVar2 = UIApplication::windows(IVar2,"windows");
  IVar3 = UIApplication::countByEnumeratingWithState_objects_count_
                    (IVar2,"countByEnumeratingWithState:objects:count:",&local_1f0,auStack_170,0x10)
  ;
  if (IVar3 != 0) {
    lVar6 = *local_1e0;
    do {
      IVar5 = 0;
      do {
        if (*local_1e0 != lVar6) {
          _objc_enumerationMutation(IVar2);
        }
        self = *(ID *)(lStack_1e8 + IVar5 * 8);
        IVar4 = _objc_msgSend(self,"isKeyWindow");
        if ((IVar4 & 1) != 0) goto LAB_00021194;
        IVar5 = IVar5 + 1;
      } while (IVar3 != IVar5);
      IVar3 = UIApplication::countByEnumeratingWithState_objects_count_
                        (IVar2,"countByEnumeratingWithState:objects:count:",&local_1f0,auStack_170,
                         0x10);
    } while (IVar3 != 0);
  }
  IVar2 = UIApplication::sharedApplication((ID)&_OBJC_CLASS___UIApplication,"sharedApplication");
  IVar2 = UIApplication::windows(IVar2,"windows");
  self = UIApplication::firstObject(IVar2,"firstObject");
LAB_00021194:
  if (*(long *)PTR____stack_chk_guard_00068620 != local_70) {
    ___stack_chk_fail(0);
  }
  return self;
}

// ===== FUN_0002123c @ 0002123c =====
ID FUN_0002123c(void)

{
  bool bVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  undefined8 uVar6;
  ulong uVar7;
  ID IVar8;
  long lVar9;
  double extraout_d0;
  double extraout_d0_00;
  undefined8 local_130;
  long lStack_128;
  long *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_00068620;
  if (DAT_00774fc8 == 0 || DAT_00774fd0 == 0) {
    IVar2 = FUN_00020f28();
    IVar2 = _objc_msgSend(IVar2,"windowScene");
    if (IVar2 == 0) {
      uStack_108 = 0;
      local_110 = 0;
      uStack_f8 = 0;
      uStack_100 = 0;
      lStack_128 = 0;
      local_130 = 0;
      uStack_118 = 0;
      local_120 = (long *)0x0;
      IVar2 = UIApplication::sharedApplication((ID)&_OBJC_CLASS___UIApplication,"sharedApplication")
      ;
      IVar3 = UIApplication::connectedScenes(IVar2,"connectedScenes");
      IVar4 = UIApplication::countByEnumeratingWithState_objects_count_
                        (IVar3,"countByEnumeratingWithState:objects:count:",&local_130,auStack_f0,
                         0x10);
      if (IVar4 != 0) {
        lVar9 = *local_120;
        do {
          IVar8 = 0;
          do {
            if (*local_120 != lVar9) {
              _objc_enumerationMutation(IVar3);
            }
            IVar2 = *(ID *)(lStack_128 + IVar8 * 8);
            IVar5 = _objc_msgSend(IVar2,"activationState");
            if (IVar5 == 0) {
              uVar6 = _objc_opt_class(&_OBJC_CLASS___UIWindowScene);
              uVar7 = _objc_opt_isKindOfClass(IVar2,uVar6);
              if ((uVar7 & 1) != 0) {
                if (IVar2 != 0) goto LAB_000212b8;
                goto LAB_000212dc;
              }
            }
            IVar8 = IVar8 + 1;
          } while (IVar4 != IVar8);
          IVar4 = UIApplication::countByEnumeratingWithState_objects_count_
                            (IVar3,"countByEnumeratingWithState:objects:count:",&local_130,
                             auStack_f0,0x10);
        } while (IVar4 != 0);
      }
    }
    else {
LAB_000212b8:
      IVar3 = _objc_alloc(&_OBJC_CLASS___UIWindow);
      DAT_00774fc8 = UIWindow::initWithWindowScene_(IVar3,"initWithWindowScene:",IVar2);
    }
LAB_000212dc:
    if (DAT_00774fc8 == 0) {
      IVar2 = _objc_alloc(&_OBJC_CLASS___UIWindow);
      IVar3 = UIScreen::mainScreen((ID)&_OBJC_CLASS___UIScreen,"mainScreen");
      UIScreen::bounds(IVar3,"bounds");
      DAT_00774fc8 = UIWindow::initWithFrame_(IVar2,"initWithFrame:");
    }
    _objc_msgSend(DAT_00774fc8,"setWindowLevel:",*(double *)PTR__UIWindowLevelAlert_000683d8 + 1.0);
    IVar2 = UIColor::clearColor((ID)&_OBJC_CLASS___UIColor,"clearColor");
    _objc_msgSend(DAT_00774fc8,"setBackgroundColor:",IVar2);
    IVar3 = _objc_alloc_init(&_OBJC_CLASS___UIViewController);
    IVar2 = DAT_00774fd0;
    DAT_00774fd0 = IVar3;
    IVar2 = UIColor::clearColor((ID)&_OBJC_CLASS___UIColor,"clearColor",IVar2);
    IVar3 = _objc_msgSend(DAT_00774fd0,"view");
    _objc_msgSend(IVar3,"setBackgroundColor:",IVar2);
    IVar2 = _objc_alloc(&_OBJC_CLASS___UIVisualEffectView);
    IVar3 = UIBlurEffect::effectWithStyle_((ID)&_OBJC_CLASS___UIBlurEffect,"effectWithStyle:",2);
    IVar2 = UIVisualEffectView::initWithEffect_(IVar2,"initWithEffect:",IVar3);
    IVar3 = UIScreen::mainScreen((ID)&_OBJC_CLASS___UIScreen,"mainScreen");
    UIScreen::bounds(IVar3,"bounds");
    UIVisualEffectView::setFrame_(IVar2,"setFrame:");
    UIVisualEffectView::setAutoresizingMask_(IVar2,"setAutoresizingMask:",0x12);
    IVar3 = _objc_msgSend(DAT_00774fd0,"view");
    _objc_msgSend(IVar3,"addSubview:",IVar2);
    _objc_msgSend(DAT_00774fc8,"setRootViewController:",DAT_00774fd0);
  }
  IVar2 = _objc_msgSend(DAT_00774fc8,"isKeyWindow");
  if ((IVar2 & 1) == 0) {
    IVar2 = FUN_00020f28();
    if ((IVar2 != 0) && (IVar2 != DAT_00774fc8)) {
      DAT_00774fd8 = IVar2;
    }
    IVar2 = _objc_msgSend(DAT_00774fc8,"isHidden");
    if (((IVar2 & 1) != 0) || (_objc_msgSend(DAT_00774fc8,"alpha"), extraout_d0_00 < 0.05)) {
      _objc_msgSend(DAT_00774fc8,"setAlpha:",0);
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    _objc_msgSend(DAT_00774fc8,"setHidden:",0);
    _objc_msgSend(DAT_00774fc8,"makeKeyAndVisible");
    if (bVar1) {
      UIView::animateWithDuration_delay_options_animations_completion_
                ((ID)&_OBJC_CLASS___UIView,
                 "animateWithDuration:delay:options:animations:completion:",0x3fd47ae147ae147b,0,
                 0x20000,&PTR___NSConcreteGlobalBlock_00068e80,0);
    }
    IVar2 = 0;
  }
  else {
    _objc_msgSend(DAT_00774fc8,"setHidden:",0);
    IVar2 = _objc_msgSend(DAT_00774fc8,"alpha");
    if (extraout_d0 < 1.0) {
      IVar2 = UIView::animateWithDuration_delay_options_animations_completion_
                        ((ID)&_OBJC_CLASS___UIView,
                         "animateWithDuration:delay:options:animations:completion:",
                         0x3fcc28f5c28f5c29,0,0x20000,&PTR___NSConcreteGlobalBlock_00068ea0,0);
    }
  }
  if (*(long *)PTR____stack_chk_guard_00068620 == local_70) {
    return DAT_00774fd0;
  }
  ___stack_chk_fail(IVar2);
}

// ===== FUN_00021888 @ 00021888 =====
void FUN_00021888(void)

{
  _objc_msgSend(DAT_00774fc8,"setAlpha:",0x3ff0000000000000);
  return;
}

// ===== FUN_000218a0 @ 000218a0 =====
void FUN_000218a0(void)

{
  _objc_msgSend(DAT_00774fc8,"setAlpha:",0x3ff0000000000000);
  return;
}

// ===== FUN_000218b8 @ 000218b8 =====
undefined8 FUN_000218b8(long param_1)

{
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  long local_28;
  
  if (param_1 != 0) {
    local_48 = PTR___NSConcreteStackBlock_000685f0;
    local_40 = 0xc2000000;
    local_38 = FUN_00021934;
    puStack_30 = &DAT_00068d20;
    local_28 = param_1;
    _dispatch_async(PTR___dispatch_main_q_00068630,&local_48);
  }
  return 0;
}

// ===== FUN_00021934 @ 00021934 =====
undefined8 FUN_00021934(long param_1)

{
  int iVar1;
  ID self;
  ID IVar2;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  undefined8 local_48;
  ID local_40;
  int local_38;
  
  iVar1 = DAT_00774fe0 + 1;
  DAT_00774fe0 = iVar1;
  self = FUN_0002123c();
  local_68 = PTR___NSConcreteStackBlock_000685f0;
  local_60 = 0xc2000000;
  local_58 = FUN_00021a58;
  puStack_50 = &DAT_00068ef0;
  local_48 = *(undefined8 *)(param_1 + 0x20);
  local_40 = self;
  local_38 = iVar1;
  IVar2 = _objc_msgSend(self,"presentedViewController");
  if (IVar2 == 0) {
    (*local_58)(&local_68);
  }
  else {
    _objc_msgSend(self,"dismissViewControllerAnimated:completion:",0,&local_68);
  }
  return 0;
}

// ===== FUN_00021a58 @ 00021a58 =====
long FUN_00021a58(undefined1 param_1 [16],undefined1 param_2 [16],double param_3,double param_4,
                 long param_5)

{
  undefined *puVar1;
  ID self;
  undefined1 extraout_q0 [16];
  undefined *local_98;
  undefined8 local_90;
  code *local_88;
  undefined *puStack_80;
  undefined8 local_78;
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  undefined8 local_50;
  undefined4 local_48;
  
  if (*(int *)(param_5 + 0x30) == DAT_00774fe0) {
    _objc_msgSend(*(ID *)(param_5 + 0x20),"setOverrideUserInterfaceStyle:",2);
    _objc_msgSend(*(ID *)(param_5 + 0x20),"setModalTransitionStyle:",2);
    puVar1 = PTR___NSConcreteStackBlock_000685f0;
    local_50 = *(undefined8 *)(param_5 + 0x20);
    local_70 = PTR___NSConcreteStackBlock_000685f0;
    local_68 = 0xc2000000;
    local_60 = FUN_00021bf8;
    puStack_58 = &DAT_00068dd0;
    local_48 = *(undefined4 *)(param_5 + 0x30);
    _objc_msgSend(*(ID *)(param_5 + 0x28),"presentViewController:animated:completion:",local_50,1,
                  &local_70);
    self = _objc_msgSend(*(ID *)(param_5 + 0x20),"transitionCoordinator");
    if ((self == 0) &&
       (self = _objc_msgSend(*(ID *)(param_5 + 0x28),"transitionCoordinator"), self == 0)) {
      FUN_00021c18(extraout_q0,param_2,param_3,param_4,*(ID *)(param_5 + 0x20));
    }
    else {
      local_98 = puVar1;
      local_90 = 0xc2000000;
      local_88 = FUN_00021db4;
      puStack_80 = &DAT_00068ec0;
      local_78 = *(undefined8 *)(param_5 + 0x20);
      _objc_msgSend(self,"animateAlongsideTransition:completion:",&local_98,0);
    }
    param_5 = 0;
  }
  return param_5;
}

// ===== FUN_00021bf8 @ 00021bf8 =====
void FUN_00021bf8(undefined1 param_1 [16],undefined1 param_2 [16],double param_3,double param_4,
                 long param_5)

{
  if (*(int *)(param_5 + 0x28) == DAT_00774fe0) {
    FUN_00021c18(param_1,param_2,param_3,param_4,*(ID *)(param_5 + 0x20));
    return;
  }
  return;
}

// ===== FUN_00021c18 @ 00021c18 =====
undefined8
FUN_00021c18(undefined1 param_1 [16],undefined1 param_2 [16],double param_3,double param_4,
            ID param_5)

{
  undefined1 auVar1 [16];
  ID IVar2;
  ID IVar3;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  
  IVar2 = _objc_msgSend(param_5,"view",param_1._0_8_);
  if (IVar2 != 0) {
    _objc_msgSend(param_5,"setOverrideUserInterfaceStyle:",2);
    IVar2 = _objc_msgSend(param_5,"view");
    _objc_msgSend(IVar2,"layoutIfNeeded");
    IVar2 = _objc_msgSend(param_5,"view");
    auVar1._8_8_ = extraout_var;
    auVar1._0_8_ = extraout_d0;
    IVar2 = FUN_000235cc(auVar1,param_2,param_3,param_4,IVar2,0);
    if (IVar2 != 0) {
      IVar3 = _objc_msgSend(IVar2,"layer");
      _objc_msgSend(IVar3,"setCornerRadius:",0x4042000000000000);
      IVar3 = _objc_msgSend(IVar2,"layer");
      _objc_msgSend(IVar3,"setCornerCurve:",*(undefined8 *)PTR__kCACornerCurveContinuous_000684c8);
      _objc_msgSend(IVar2,"setClipsToBounds:",1);
      FUN_00023808(IVar2);
    }
  }
  return 0;
}

// ===== FUN_00021db4 @ 00021db4 =====
void FUN_00021db4(undefined1 param_1 [16],undefined1 param_2 [16],double param_3,double param_4,
                 long param_5)

{
  FUN_00021c18(param_1,param_2,param_3,param_4,*(ID *)(param_5 + 0x20));
  return;
}

// ===== FUN_00021dbc @ 00021dbc =====
undefined8 FUN_00021dbc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  local_70 = PTR___NSConcreteStackBlock_000685f0;
  local_68 = 0xc2000000;
  local_60 = FUN_00021e88;
  puStack_58 = &DAT_00068f90;
  local_50 = param_1;
  local_48 = param_2;
  local_40 = param_3;
  local_38 = param_4;
  _dispatch_async(PTR___dispatch_main_q_00068630,&local_70);
  return 0;
}

// ===== FUN_00021e88 @ 00021e88 =====
undefined8 FUN_00021e88(long param_1)

{
  int iVar1;
  ID self;
  ID IVar2;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  ID local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  int local_38;
  
  iVar1 = DAT_00774fe0 + 1;
  DAT_00774fe0 = iVar1;
  self = FUN_0002123c();
  local_80 = PTR___NSConcreteStackBlock_000685f0;
  local_78 = 0xc2000000;
  local_70 = FUN_00022000;
  puStack_68 = &DAT_00068f60;
  local_40 = *(undefined8 *)(param_1 + 0x38);
  local_58 = *(undefined8 *)(param_1 + 0x20);
  local_50 = *(undefined8 *)(param_1 + 0x28);
  local_48 = *(undefined8 *)(param_1 + 0x30);
  local_60 = self;
  local_38 = iVar1;
  IVar2 = _objc_msgSend(self,"presentedViewController");
  if (IVar2 == 0) {
    (*local_70)(&local_80);
  }
  else {
    _objc_msgSend(self,"dismissViewControllerAnimated:completion:",1,&local_80);
  }
  return 0;
}

// ===== FUN_00022000 @ 00022000 =====
void FUN_00022000(long param_1)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  ID IVar7;
  ID self;
  ID IVar8;
  ID IVar9;
  ID IVar10;
  ID IVar11;
  ID IVar12;
  ID IVar13;
  ID self_00;
  cfstringStruct *pcVar14;
  undefined8 uVar15;
  ulong uVar16;
  undefined *local_140;
  undefined8 local_138;
  code *local_130;
  undefined *puStack_128;
  ID local_120;
  ID local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  ID local_e8;
  ID local_e0;
  ID local_d8;
  ID local_d0;
  ID local_c8;
  ID local_c0;
  ID IStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_00068620;
  if (*(int *)(param_1 + 0x48) == DAT_00774fe0) {
    IVar1 = _objc_msgSend(DAT_00774fd0,"view");
    IVar1 = _objc_msgSend(IVar1,"viewWithTag:",0x4b494e46);
    _objc_msgSend(IVar1,"removeFromSuperview");
    DAT_00774fe8 = 0;
    IVar1 = _objc_msgSend(*(ID *)(param_1 + 0x40),"copy");
    uVar15 = DAT_00774fe8;
    DAT_00774fe8 = IVar1;
    IVar1 = _objc_msgSend(*(ID *)(param_1 + 0x20),"view",uVar15);
    IVar2 = _objc_alloc(&_OBJC_CLASS___UIView);
    _objc_msgSend(IVar1,"bounds");
    IVar2 = UIView::initWithFrame_(IVar2,"initWithFrame:");
    UIView::setTag_(IVar2,"setTag:",0x4b494e46);
    UIView::setAutoresizingMask_(IVar2,"setAutoresizingMask:",0x12);
    IVar3 = UIColor::clearColor((ID)&_OBJC_CLASS___UIColor,"clearColor");
    UIView::setBackgroundColor_(IVar2,"setBackgroundColor:",IVar3);
    UIView::setAlpha_(IVar2,"setAlpha:",0);
    _CGAffineTransformMakeScale(&local_118,0x3fef0a3d70a3d70a,0x3fef0a3d70a3d70a);
    IStack_b8 = uStack_110;
    local_c0 = local_118;
    uStack_a8 = uStack_100;
    uStack_b0 = local_108;
    uStack_98 = uStack_f0;
    local_a0 = local_f8;
    UIView::setTransform_(IVar2,"setTransform:",&local_c0);
    _objc_msgSend(IVar1,"addSubview:",IVar2);
    IVar1 = _objc_alloc_init(&_OBJC_CLASS___UIStackView);
    UIStackView::setAxis_(IVar1,"setAxis:",1);
    UIStackView::setAlignment_(IVar1,"setAlignment:",3);
    UIStackView::setSpacing_(IVar1,"setSpacing:",0);
    UIStackView::setTranslatesAutoresizingMaskIntoConstraints_
              (IVar1,"setTranslatesAutoresizingMaskIntoConstraints:",0);
    UIView::addSubview_(IVar2,"addSubview:",IVar1);
    IVar3 = _objc_msgSend(*(ID *)(param_1 + 0x28),"length");
    if (IVar3 != 0) {
      IVar3 = _objc_alloc_init(&_OBJC_CLASS___UILabel);
      UILabel::setText_(IVar3,"setText:",*(undefined8 *)(param_1 + 0x28));
      UILabel::setTextAlignment_(IVar3,"setTextAlignment:",1);
      UILabel::setNumberOfLines_(IVar3,"setNumberOfLines:",0);
      IVar4 = UIFont::systemFontOfSize_weight_
                        ((ID)&_OBJC_CLASS___UIFont,"systemFontOfSize:weight:",0x4038000000000000,
                         *(undefined8 *)PTR__UIFontWeightBold_00068388);
      UILabel::setFont_(IVar3,"setFont:",IVar4);
      IVar4 = UIColor::whiteColor((ID)&_OBJC_CLASS___UIColor,"whiteColor");
      UILabel::setTextColor_(IVar3,"setTextColor:",IVar4);
      UIStackView::addArrangedSubview_(IVar1,"addArrangedSubview:",IVar3);
      UIStackView::setCustomSpacing_afterView_
                (IVar1,"setCustomSpacing:afterView:",0x4020000000000000,IVar3);
    }
    IVar3 = _objc_alloc_init(&_OBJC_CLASS___UILabel);
    UILabel::setNumberOfLines_(IVar3,"setNumberOfLines:",0);
    pcVar14 = &cf___;
    if (*(cfstringStruct **)(param_1 + 0x30) != (cfstringStruct *)0x0) {
      pcVar14 = *(cfstringStruct **)(param_1 + 0x30);
    }
    IVar4 = UIFont::systemFontOfSize_weight_
                      ((ID)&_OBJC_CLASS___UIFont,"systemFontOfSize:weight:",0x4031000000000000,
                       *(undefined8 *)PTR__UIFontWeightRegular_00068398);
    IVar5 = UIFont::systemFontOfSize_weight_
                      ((ID)&_OBJC_CLASS___UIFont,"systemFontOfSize:weight:",0x4031000000000000,
                       *(undefined8 *)PTR__UIFontWeightSemibold_000683a0);
    IVar6 = UIColor::colorWithWhite_alpha_
                      ((ID)&_OBJC_CLASS___UIColor,"colorWithWhite:alpha:",0x3ff0000000000000,
                       0x3fed70a3d70a3d71);
    IVar7 = _objc_alloc_init(&_OBJC_CLASS___NSMutableParagraphStyle);
    NSMutableParagraphStyle::setAlignment_(IVar7,"setAlignment:",1);
    NSMutableParagraphStyle::setLineSpacing_(IVar7,"setLineSpacing:",0x3ff0000000000000);
    NSMutableParagraphStyle::setParagraphSpacing_(IVar7,"setParagraphSpacing:",0);
    local_90 = *(undefined8 *)PTR__NSForegroundColorAttributeName_00068350;
    uStack_88 = *(undefined8 *)PTR__NSParagraphStyleAttributeName_00068358;
    local_c0 = IVar6;
    IStack_b8 = IVar7;
    IVar6 = NSDictionary::dictionaryWithObjects_forKeys_count_
                      ((ID)&_OBJC_CLASS___NSDictionary,"dictionaryWithObjects:forKeys:count:",
                       &local_c0,&local_90,2);
    IVar7 = _objc_alloc_init(&_OBJC_CLASS___NSMutableAttributedString);
    self = _objc_msgSend((ID)pcVar14,"componentsSeparatedByString:",&cf_newline_s_);
    IVar8 = _objc_msgSend(self,"count");
    if (IVar8 != 0) {
      uVar16 = 0;
      uVar15 = *(undefined8 *)PTR__NSFontAttributeName_00068348;
      do {
        IVar9 = _objc_msgSend(self,"objectAtIndexedSubscript:",uVar16);
        IVar10 = _objc_alloc_init(&_OBJC_CLASS___NSMutableAttributedString);
        IVar11 = _objc_msgSend(IVar9,"rangeOfString:",&cf__);
        if (IVar11 == 0x7fffffffffffffff) {
          IVar12 = NSDictionary::mutableCopy(IVar6,"mutableCopy");
          IVar13 = _objc_msgSend(IVar9,"length");
          IVar11 = IVar4;
          if (IVar13 != 0) {
            IVar11 = IVar5;
          }
          NSDictionary::setObject_forKeyedSubscript_
                    (IVar12,"setObject:forKeyedSubscript:",IVar11,uVar15);
          IVar11 = _objc_alloc(&_OBJC_CLASS___NSAttributedString);
          IVar9 = NSAttributedString::initWithString_attributes_
                            (IVar11,"initWithString:attributes:",IVar9,IVar12);
          NSMutableAttributedString::appendAttributedString_(IVar10,"appendAttributedString:",IVar9)
          ;
        }
        else {
          IVar12 = _objc_msgSend(IVar9,"substringToIndex:",IVar11 + 1);
          IVar9 = _objc_msgSend(IVar9,"substringFromIndex:",IVar11 + 1);
          IVar11 = NSDictionary::mutableCopy(IVar6,"mutableCopy");
          NSDictionary::setObject_forKeyedSubscript_
                    (IVar11,"setObject:forKeyedSubscript:",IVar5,uVar15);
          IVar13 = NSDictionary::mutableCopy(IVar6,"mutableCopy");
          NSDictionary::setObject_forKeyedSubscript_
                    (IVar13,"setObject:forKeyedSubscript:",IVar4,uVar15);
          self_00 = _objc_alloc(&_OBJC_CLASS___NSAttributedString);
          IVar11 = NSAttributedString::initWithString_attributes_
                             (self_00,"initWithString:attributes:",IVar12,IVar11);
          NSMutableAttributedString::appendAttributedString_
                    (IVar10,"appendAttributedString:",IVar11);
          IVar11 = _objc_alloc(&_OBJC_CLASS___NSAttributedString);
          IVar9 = NSAttributedString::initWithString_attributes_
                            (IVar11,"initWithString:attributes:",IVar9,IVar13);
          NSMutableAttributedString::appendAttributedString_(IVar10,"appendAttributedString:",IVar9)
          ;
        }
        NSMutableAttributedString::appendAttributedString_(IVar7,"appendAttributedString:",IVar10);
        uVar16 = uVar16 + 1;
        if (uVar16 < IVar8) {
          IVar9 = NSDictionary::mutableCopy(IVar6,"mutableCopy");
          NSDictionary::setObject_forKeyedSubscript_
                    (IVar9,"setObject:forKeyedSubscript:",IVar4,uVar15);
          IVar10 = _objc_alloc(&_OBJC_CLASS___NSAttributedString);
          IVar9 = NSAttributedString::initWithString_attributes_
                            (IVar10,"initWithString:attributes:",&cf_newline_s_,IVar9);
          NSMutableAttributedString::appendAttributedString_(IVar7,"appendAttributedString:",IVar9);
        }
      } while (IVar8 != uVar16);
    }
    UILabel::setAttributedText_(IVar3,"setAttributedText:",IVar7);
    UIStackView::addArrangedSubview_(IVar1,"addArrangedSubview:",IVar3);
    UIStackView::setCustomSpacing_afterView_
              (IVar1,"setCustomSpacing:afterView:",0x4024000000000000,IVar3);
    IVar4 = UIButton::buttonWithType_((ID)&_OBJC_CLASS___UIButton,"buttonWithType:",1);
    IVar5 = _objc_msgSend(*(ID *)(param_1 + 0x38),"length");
    if (IVar5 == 0) {
      pcVar14 = &cf_OK;
    }
    else {
      pcVar14 = *(cfstringStruct **)(param_1 + 0x38);
    }
    UIButton::setTitle_forState_(IVar4,"setTitle:forState:",pcVar14,0);
    IVar5 = UIFont::systemFontOfSize_weight_
                      ((ID)&_OBJC_CLASS___UIFont,"systemFontOfSize:weight:",0x4032000000000000,
                       *(undefined8 *)PTR__UIFontWeightBold_00068388);
    IVar6 = UIButton::titleLabel(IVar4,"titleLabel");
    UIButton::setFont_(IVar6,"setFont:",IVar5);
    IVar5 = UIColor::systemBlueColor((ID)&_OBJC_CLASS___UIColor,"systemBlueColor");
    UIButton::setTitleColor_forState_(IVar4,"setTitleColor:forState:",IVar5,0);
    IVar5 = UIColor::clearColor((ID)&_OBJC_CLASS___UIColor,"clearColor");
    UIButton::setBackgroundColor_(IVar4,"setBackgroundColor:",IVar5);
    IVar5 = UIAction::actionWithHandler_
                      ((ID)&_OBJC_CLASS___UIAction,"actionWithHandler:",
                       &PTR___NSConcreteGlobalBlock_00068f40);
    UIButton::addAction_forControlEvents_(IVar4,"addAction:forControlEvents:",IVar5,0x40);
    UIStackView::addArrangedSubview_(IVar1,"addArrangedSubview:",IVar4);
    IVar4 = UIStackView::centerXAnchor(IVar1,"centerXAnchor");
    UIView::centerXAnchor(IVar2,"centerXAnchor");
    local_e8 = UIStackView::constraintEqualToAnchor_(IVar4,"constraintEqualToAnchor:");
    IVar4 = UIStackView::centerYAnchor(IVar1,"centerYAnchor");
    UIView::centerYAnchor(IVar2,"centerYAnchor");
    local_e0 = UIStackView::constraintEqualToAnchor_(IVar4,"constraintEqualToAnchor:");
    IVar4 = UIStackView::leadingAnchor(IVar1,"leadingAnchor");
    IVar5 = UIView::leadingAnchor(IVar2,"leadingAnchor");
    local_d8 = UIStackView::constraintGreaterThanOrEqualToAnchor_constant_
                         (IVar4,"constraintGreaterThanOrEqualToAnchor:constant:",0x403c000000000000,
                          IVar5);
    IVar1 = UIStackView::trailingAnchor(IVar1,"trailingAnchor");
    IVar4 = UIView::trailingAnchor(IVar2,"trailingAnchor");
    local_d0 = UIStackView::constraintLessThanOrEqualToAnchor_constant_
                         (IVar1,"constraintLessThanOrEqualToAnchor:constant:",0xc03c000000000000,
                          IVar4);
    IVar1 = UILabel::widthAnchor(IVar3,"widthAnchor");
    IVar3 = UIView::widthAnchor(IVar2,"widthAnchor");
    local_c8 = UILabel::constraintLessThanOrEqualToAnchor_constant_
                         (IVar1,"constraintLessThanOrEqualToAnchor:constant:",0xc04c000000000000,
                          IVar3);
    IVar1 = NSArray::arrayWithObjects_count_
                      ((ID)&_OBJC_CLASS___NSArray,"arrayWithObjects:count:",&local_e8,5);
    NSLayoutConstraint::activateConstraints_
              ((ID)&_OBJC_CLASS___NSLayoutConstraint,"activateConstraints:",IVar1);
    local_140 = PTR___NSConcreteStackBlock_000685f0;
    local_138 = 0xc2000000;
    local_130 = FUN_00023090;
    puStack_128 = &DAT_00068d20;
    local_120 = IVar2;
    UIView::
    animateWithDuration_delay_usingSpringWithDamping_initialSpringVelocity_options_animations_completion_
              ((ID)&_OBJC_CLASS___UIView,
               "animateWithDuration:delay:usingSpringWithDamping:initialSpringVelocity:options:animations:completion:"
               ,0x3fd5c28f5c28f5c3,0x3f947ae147ae147b,0x3fed70a3d70a3d71,0x3fd999999999999a,0x20000,
               &local_140,0);
    param_1 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_00068620 == local_80) {
    return;
  }
  ___stack_chk_fail(param_1);
}

// ===== FUN_00023028 @ 00023028 =====
undefined8 FUN_00023028(void)

{
  long lVar1;
  
  lVar1 = DAT_00774fe8;
  DAT_00774fe8 = 0;
  if (lVar1 != 0) {
    (**(code **)(lVar1 + 0x10))();
  }
  return 0;
}

// ===== FUN_00023090 @ 00023090 =====
void FUN_00023090(long param_1)

{
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  _objc_msgSend(*(ID *)(param_1 + 0x20),"setAlpha:",0x3ff0000000000000);
  uStack_48 = *(undefined8 *)(PTR__CGAffineTransformIdentity_000684d8 + 8);
  local_50 = *(undefined8 *)PTR__CGAffineTransformIdentity_000684d8;
  uStack_38 = *(undefined8 *)(PTR__CGAffineTransformIdentity_000684d8 + 0x18);
  uStack_40 = *(undefined8 *)(PTR__CGAffineTransformIdentity_000684d8 + 0x10);
  uStack_28 = *(undefined8 *)(PTR__CGAffineTransformIdentity_000684d8 + 0x28);
  local_30 = *(undefined8 *)(PTR__CGAffineTransformIdentity_000684d8 + 0x20);
  _objc_msgSend(*(ID *)(param_1 + 0x20),"setTransform:",&local_50);
  return;
}

// ===== FUN_000230f4 @ 000230f4 =====
void FUN_000230f4(long param_1,long param_2)

{
  __Block_object_assign((void *)(param_1 + 0x40),*(void **)(param_2 + 0x40),7);
  return;
}

// ===== FUN_00023140 @ 00023140 =====
undefined8 FUN_00023140(void)

{
  return 0;
}

// ===== FUN_00023180 @ 00023180 =====
void FUN_00023180(long param_1,long param_2)

{
  __Block_object_assign((void *)(param_1 + 0x38),*(void **)(param_2 + 0x38),7);
  return;
}

// ===== FUN_000231c4 @ 000231c4 =====
undefined8 FUN_000231c4(void)

{
  return 0;
}

// ===== FUN_000231fc @ 000231fc =====
void FUN_000231fc(void)

{
  _dispatch_async(PTR___dispatch_main_q_00068630,&PTR___NSConcreteGlobalBlock_00068fc0);
  return;
}

// ===== FUN_00023210 @ 00023210 =====
undefined8 FUN_00023210(void)

{
  undefined *puVar1;
  ID self;
  undefined *local_e8;
  undefined8 local_e0;
  code *local_d8;
  undefined *puStack_d0;
  undefined **local_c8;
  undefined *local_c0;
  undefined8 local_b8;
  code *local_b0;
  undefined *puStack_a8;
  undefined4 local_a0;
  undefined *local_98;
  undefined8 local_90;
  code *local_88;
  undefined *puStack_80;
  ID local_78;
  undefined **local_70;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  
  puVar1 = PTR___NSConcreteStackBlock_000685f0;
  local_c0 = PTR___NSConcreteStackBlock_000685f0;
  local_b8 = 0xc0000000;
  local_b0 = FUN_00023430;
  puStack_a8 = &DAT_00069020;
  local_a0 = DAT_00774fe0;
  local_c8 = &local_c0;
  local_e8 = PTR___NSConcreteStackBlock_000685f0;
  local_e0 = 0xc2000000;
  local_d8 = FUN_00023544;
  puStack_d0 = &DAT_00069040;
  self = _objc_msgSend(DAT_00774fd0,"view");
  local_78 = _objc_msgSend(self,"viewWithTag:",0x4b494e46);
  if (local_78 == 0) {
    DAT_00774fe8 = 0;
    (*local_d8)(&local_e8);
  }
  else {
    local_68 = puVar1;
    local_60 = 0xc2000000;
    local_58 = FUN_00023a98;
    puStack_50 = &DAT_00068d20;
    local_98 = puVar1;
    local_90 = 0xc2000000;
    local_88 = FUN_00023b08;
    puStack_80 = &DAT_00069070;
    local_70 = &local_e8;
    local_48 = local_78;
    UIView::animateWithDuration_delay_options_animations_completion_
              ((ID)&_OBJC_CLASS___UIView,"animateWithDuration:delay:options:animations:completion:",
               0x3fd1eb851eb851ec,0,0x10000,&local_68,&local_98);
  }
  return 0;
}

// ===== FUN_00023430 @ 00023430 =====
void FUN_00023430(long param_1)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  int local_18;
  
  local_18 = *(int *)(param_1 + 0x20);
  if (local_18 == DAT_00774fe0) {
    local_38 = PTR___NSConcreteStackBlock_000685f0;
    local_30 = 0xc0000000;
    local_28 = FUN_000234d4;
    puStack_20 = &DAT_00069000;
    UIView::animateWithDuration_delay_options_animations_completion_
              ((ID)&_OBJC_CLASS___UIView,"animateWithDuration:delay:options:animations:completion:",
               0x3fd1eb851eb851ec,0,0x10000,&PTR___NSConcreteGlobalBlock_00068fe0,&local_38);
  }
  return;
}

// ===== FUN_000234bc @ 000234bc =====
void FUN_000234bc(void)

{
  _objc_msgSend(DAT_00774fc8,"setAlpha:",0);
  return;
}

// ===== FUN_000234d4 @ 000234d4 =====
void FUN_000234d4(long param_1)

{
  if (*(int *)(param_1 + 0x20) == DAT_00774fe0) {
    _objc_msgSend(DAT_00774fc8,"setHidden:",1);
    _objc_msgSend(DAT_00774fc8,"setAlpha:",0x3ff0000000000000);
    if (DAT_00774fd8 != 0) {
      _objc_msgSend(DAT_00774fd8,"makeKeyWindow");
      return;
    }
  }
  return;
}

// ===== FUN_00023544 @ 00023544 =====
void FUN_00023544(long param_1)

{
  ID IVar1;
  
  IVar1 = _objc_msgSend(DAT_00774fd0,"presentedViewController");
  if (IVar1 != 0) {
    _objc_msgSend(DAT_00774fd0,"dismissViewControllerAnimated:completion:",1,
                  *(undefined8 *)(param_1 + 0x20));
    return;
  }
  (**(code **)(*(long *)(param_1 + 0x20) + 0x10))();
  return;
}

// ===== FUN_000235bc @ 000235bc =====
void FUN_000235bc(long param_1,long param_2)

{
  __Block_object_assign((void *)(param_1 + 0x20),*(void **)(param_2 + 0x20),7);
  return;
}

// ===== FUN_000235cc @ 000235cc =====
ID FUN_000235cc(undefined1 param_1 [16],undefined1 param_2 [16],double param_3,double param_4,
               ID param_5,ID param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  ID self;
  ID IVar7;
  long lVar8;
  ID IVar9;
  undefined1 uVar10;
  undefined1 extraout_b0;
  undefined1 extraout_b0_00;
  undefined1 extraout_b0_01;
  undefined1 extraout_b0_02;
  undefined1 uVar11;
  undefined1 extraout_var;
  undefined1 extraout_var_00;
  undefined1 extraout_var_01;
  undefined1 extraout_var_02;
  undefined1 uVar12;
  undefined1 extraout_var_03;
  undefined1 extraout_var_04;
  undefined1 extraout_var_05;
  undefined1 extraout_var_06;
  undefined1 uVar13;
  undefined1 extraout_var_07;
  undefined1 extraout_var_08;
  undefined1 extraout_var_09;
  undefined1 extraout_var_10;
  undefined1 uVar14;
  undefined1 extraout_var_11;
  undefined1 extraout_var_12;
  undefined1 extraout_var_13;
  undefined1 extraout_var_14;
  undefined1 uVar15;
  undefined1 extraout_var_15;
  undefined1 extraout_var_16;
  undefined1 extraout_var_17;
  undefined1 extraout_var_18;
  undefined1 uVar16;
  undefined1 extraout_var_19;
  undefined1 extraout_var_20;
  undefined1 extraout_var_21;
  undefined1 extraout_var_22;
  undefined1 uVar17;
  undefined1 extraout_var_23;
  undefined1 extraout_var_24;
  undefined1 extraout_var_25;
  undefined1 extraout_var_26;
  undefined1 extraout_var_27;
  undefined1 uVar18;
  undefined1 extraout_var_28;
  undefined1 extraout_var_29;
  undefined1 extraout_var_30;
  undefined1 extraout_var_31;
  undefined1 uVar19;
  undefined1 extraout_var_32;
  undefined1 extraout_var_33;
  undefined1 extraout_var_34;
  undefined1 extraout_var_35;
  undefined1 uVar20;
  undefined1 extraout_var_36;
  undefined1 extraout_var_37;
  undefined1 extraout_var_38;
  undefined1 extraout_var_39;
  undefined1 uVar21;
  undefined1 extraout_var_40;
  undefined1 extraout_var_41;
  undefined1 extraout_var_42;
  undefined1 extraout_var_43;
  undefined1 uVar22;
  undefined1 extraout_var_44;
  undefined1 extraout_var_45;
  undefined1 extraout_var_46;
  undefined1 extraout_var_47;
  undefined1 uVar23;
  undefined1 extraout_var_48;
  undefined1 extraout_var_49;
  undefined1 extraout_var_50;
  undefined1 extraout_var_51;
  undefined1 uVar24;
  undefined1 extraout_var_52;
  undefined1 extraout_var_53;
  undefined1 extraout_var_54;
  undefined1 extraout_var_55;
  undefined1 uVar25;
  undefined1 extraout_var_56;
  undefined1 extraout_var_57;
  undefined1 extraout_var_58;
  double dVar26;
  undefined8 uVar27;
  double dVar28;
  double dVar29;
  undefined8 local_150;
  long lStack_148;
  long *local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined1 auStack_108 [128];
  long local_88;
  
  uVar27 = param_2._8_8_;
  dVar26 = param_2._0_8_;
  local_88 = *(long *)PTR____stack_chk_guard_00068620;
  _objc_msgSend(param_5,"bounds",param_1[0]);
  dVar28 = param_3;
  dVar29 = param_4;
  if (200.0 < param_3) {
    bVar3 = false;
    bVar5 = true;
    bVar6 = false;
    if (param_3 < 420.0) {
      bVar3 = false;
      bVar5 = false;
      bVar6 = true;
      if (!NAN(param_4)) {
        bVar3 = param_4 < 80.0;
        bVar5 = param_4 == 80.0;
        bVar6 = false;
      }
    }
    bVar4 = false;
    if ((!bVar5 && bVar3 == bVar6) && (bVar4 = false, !NAN(param_4))) {
      bVar4 = param_4 < 640.0;
    }
    if (bVar4) {
      if (param_6 == 0) {
        uVar10 = 0;
        uVar11 = 0;
        uVar12 = 0;
        uVar13 = 0;
        uVar14 = 0;
        uVar15 = 0;
        uVar16 = 0;
        uVar17 = 0;
      }
      else {
        dVar26 = param_3;
        _objc_msgSend(param_6,"bounds");
        dVar28 = dVar26;
        _objc_msgSend(param_6,"bounds");
        dVar26 = dVar26 * dVar29;
        uVar10 = SUB81(dVar26,0);
        uVar11 = (undefined1)((ulong)dVar26 >> 8);
        uVar12 = (undefined1)((ulong)dVar26 >> 0x10);
        uVar13 = (undefined1)((ulong)dVar26 >> 0x18);
        uVar14 = (undefined1)((ulong)dVar26 >> 0x20);
        uVar15 = (undefined1)((ulong)dVar26 >> 0x28);
        uVar16 = (undefined1)((ulong)dVar26 >> 0x30);
        uVar17 = (undefined1)((ulong)dVar26 >> 0x38);
      }
      dVar26 = param_3 * param_4;
      uVar27 = 0;
      bVar5 = false;
      bVar6 = false;
      bVar3 = NAN((double)CONCAT17(uVar17,CONCAT16(uVar16,CONCAT15(uVar15,CONCAT14(uVar14,CONCAT13(
                                                  uVar13,CONCAT12(uVar12,CONCAT11(uVar11,uVar10)))))
                                                  )));
      if (!NAN(dVar26) && !bVar3) {
        bVar5 = dVar26 < (double)CONCAT17(uVar17,CONCAT16(uVar16,CONCAT15(uVar15,CONCAT14(uVar14,
                                                  CONCAT13(uVar13,CONCAT12(uVar12,CONCAT11(uVar11,
                                                  uVar10)))))));
        bVar6 = dVar26 == (double)CONCAT17(uVar17,CONCAT16(uVar16,CONCAT15(uVar15,CONCAT14(uVar14,
                                                  CONCAT13(uVar13,CONCAT12(uVar12,CONCAT11(uVar11,
                                                  uVar10)))))));
      }
      if (!bVar6 && bVar5 == (NAN(dVar26) || bVar3)) {
        param_6 = param_5;
      }
    }
  }
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  uStack_120 = 0;
  lStack_148 = 0;
  local_150 = 0;
  uStack_138 = 0;
  local_140 = (long *)0x0;
  self = _objc_msgSend(param_5,"subviews");
  IVar7 = _objc_msgSend(self,"countByEnumeratingWithState:objects:count:",&local_150,auStack_108,
                        0x10);
  if (IVar7 != 0) {
    lVar8 = *local_140;
    uVar10 = extraout_b0;
    uVar11 = extraout_var;
    uVar12 = extraout_var_03;
    uVar13 = extraout_var_07;
    uVar14 = extraout_var_11;
    uVar15 = extraout_var_15;
    uVar16 = extraout_var_19;
    uVar17 = extraout_var_23;
    uVar18 = extraout_var_27;
    uVar19 = extraout_var_31;
    uVar20 = extraout_var_35;
    uVar21 = extraout_var_39;
    uVar22 = extraout_var_43;
    uVar23 = extraout_var_47;
    uVar24 = extraout_var_51;
    uVar25 = extraout_var_55;
    do {
      IVar9 = 0;
      do {
        if (*local_140 != lVar8) {
          _objc_enumerationMutation(self);
          uVar10 = extraout_b0_00;
          uVar11 = extraout_var_00;
          uVar12 = extraout_var_04;
          uVar13 = extraout_var_08;
          uVar14 = extraout_var_12;
          uVar15 = extraout_var_16;
          uVar16 = extraout_var_20;
          uVar17 = extraout_var_24;
          uVar18 = extraout_var_28;
          uVar19 = extraout_var_32;
          uVar20 = extraout_var_36;
          uVar21 = extraout_var_40;
          uVar22 = extraout_var_44;
          uVar23 = extraout_var_48;
          uVar24 = extraout_var_52;
          uVar25 = extraout_var_56;
        }
        auVar1[1] = uVar11;
        auVar1[0] = uVar10;
        auVar1[2] = uVar12;
        auVar1[3] = uVar13;
        auVar1[4] = uVar14;
        auVar1[5] = uVar15;
        auVar1[6] = uVar16;
        auVar1[7] = uVar17;
        auVar1[8] = uVar18;
        auVar1[9] = uVar19;
        auVar1[10] = uVar20;
        auVar1[0xb] = uVar21;
        auVar1[0xc] = uVar22;
        auVar1[0xd] = uVar23;
        auVar1[0xe] = uVar24;
        auVar1[0xf] = uVar25;
        auVar2._8_8_ = uVar27;
        auVar2._0_8_ = dVar26;
        param_6 = FUN_000235cc(auVar1,auVar2,dVar28,dVar29,*(ID *)(lStack_148 + IVar9 * 8),param_6);
        IVar9 = IVar9 + 1;
        uVar10 = extraout_b0_01;
        uVar11 = extraout_var_01;
        uVar12 = extraout_var_05;
        uVar13 = extraout_var_09;
        uVar14 = extraout_var_13;
        uVar15 = extraout_var_17;
        uVar16 = extraout_var_21;
        uVar17 = extraout_var_25;
        uVar18 = extraout_var_29;
        uVar19 = extraout_var_33;
        uVar20 = extraout_var_37;
        uVar21 = extraout_var_41;
        uVar22 = extraout_var_45;
        uVar23 = extraout_var_49;
        uVar24 = extraout_var_53;
        uVar25 = extraout_var_57;
      } while (IVar7 != IVar9);
      IVar7 = _objc_msgSend(self,"countByEnumeratingWithState:objects:count:",&local_150,auStack_108
                            ,0x10);
      uVar10 = extraout_b0_02;
      uVar11 = extraout_var_02;
      uVar12 = extraout_var_06;
      uVar13 = extraout_var_10;
      uVar14 = extraout_var_14;
      uVar15 = extraout_var_18;
      uVar16 = extraout_var_22;
      uVar17 = extraout_var_26;
      uVar18 = extraout_var_30;
      uVar19 = extraout_var_34;
      uVar20 = extraout_var_38;
      uVar21 = extraout_var_42;
      uVar22 = extraout_var_46;
      uVar23 = extraout_var_50;
      uVar24 = extraout_var_54;
      uVar25 = extraout_var_58;
    } while (IVar7 != 0);
  }
  if (*(long *)PTR____stack_chk_guard_00068620 == local_88) {
    return param_6;
  }
  ___stack_chk_fail(0);
}

// ===== FUN_00023808 @ 00023808 =====
void FUN_00023808(ID param_1)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  ID IVar4;
  ID IVar5;
  long lVar6;
  ID IVar7;
  undefined8 local_130;
  long lStack_128;
  long *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  double local_e8;
  double local_e0;
  undefined1 auStack_d8 [128];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_00068620;
  uVar2 = _objc_opt_class(&_OBJC_CLASS___UIVisualEffectView);
  uVar3 = _objc_opt_isKindOfClass(param_1,uVar2);
  if ((uVar3 & 1) == 0) {
    IVar4 = _objc_msgSend(param_1,"backgroundColor");
    local_e8 = 0.0;
    local_e0 = 1.0;
    if (IVar4 != 0) {
      IVar4 = _objc_msgSend(IVar4,"getWhite:alpha:",&local_e0,&local_e8);
      iVar1 = 0;
      if (0.2 < local_e8) {
        iVar1 = (int)IVar4;
      }
      if ((iVar1 == 1) && (0.7 < local_e0)) {
        IVar4 = UIColor::clearColor((ID)&_OBJC_CLASS___UIColor,"clearColor");
        _objc_msgSend(param_1,"setBackgroundColor:",IVar4);
      }
    }
  }
  else {
    IVar4 = UIBlurEffect::effectWithStyle_((ID)&_OBJC_CLASS___UIBlurEffect,"effectWithStyle:",2);
    _objc_msgSend(param_1,"setEffect:",IVar4);
  }
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  IVar4 = _objc_msgSend(param_1,"subviews");
  IVar5 = _objc_msgSend(IVar4,"countByEnumeratingWithState:objects:count:",&local_130,auStack_d8,
                        0x10);
  if (IVar5 != 0) {
    lVar6 = *local_120;
    do {
      IVar7 = 0;
      do {
        if (*local_120 != lVar6) {
          _objc_enumerationMutation(IVar4);
        }
        FUN_00023808(*(ID *)(lStack_128 + IVar7 * 8));
        IVar7 = IVar7 + 1;
      } while (IVar5 != IVar7);
      IVar5 = _objc_msgSend(IVar4,"countByEnumeratingWithState:objects:count:",&local_130,auStack_d8
                            ,0x10);
    } while (IVar5 != 0);
  }
  if (*(long *)PTR____stack_chk_guard_00068620 == local_58) {
    return;
  }
  ___stack_chk_fail(0);
}

// ===== FUN_00023a98 @ 00023a98 =====
void FUN_00023a98(long param_1)

{
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  _objc_msgSend(*(ID *)(param_1 + 0x20),"setAlpha:",0);
  _CGAffineTransformMakeScale(&local_50,0x3fef5c28f5c28f5c,0x3fef5c28f5c28f5c);
  uStack_78 = uStack_48;
  local_80 = local_50;
  uStack_68 = uStack_38;
  uStack_70 = uStack_40;
  uStack_58 = uStack_28;
  local_60 = local_30;
  _objc_msgSend(*(ID *)(param_1 + 0x20),"setTransform:",&local_80);
  return;
}

// ===== FUN_00023b08 @ 00023b08 =====
void FUN_00023b08(long param_1)

{
  _objc_msgSend(*(ID *)(param_1 + 0x20),"removeFromSuperview");
  DAT_00774fe8 = 0;
  if (*(long *)(param_1 + 0x28) != 0) {
    (**(code **)(*(long *)(param_1 + 0x28) + 0x10))();
    return;
  }
  return;
}

// ===== FUN_00023b5c @ 00023b5c =====
void FUN_00023b5c(long param_1,long param_2)

{
  __Block_object_assign((void *)(param_1 + 0x28),*(void **)(param_2 + 0x28),7);
  return;
}

// ===== FUN_00023b90 @ 00023b90 =====
void FUN_00023b90(void)

{
  return;
}

// ===== FUN_00023bb8 @ 00023bb8 =====
void FUN_00023bb8(int param_1)

{
  ulong uVar1;
  
  DAT_00774bf8 = 0;
  if (((0 < param_1) && (uVar1 = FUN_00023c28(), uVar1 != 0)) && (DAT_00774bf0 == uVar1)) {
    DAT_00774bf8 = uVar1 ^ 0xff5e700;
  }
  return;
}

// ===== FUN_00023c28 @ 00023c28 =====
ulong FUN_00023c28(void)

{
  byte *pbVar1;
  size_t sVar2;
  ulong uVar3;
  
  uVar3 = 0xcbf29ce484222325;
  sVar2 = _strlen(&DAT_00776318);
  pbVar1 = &DAT_00776318;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar3 = (uVar3 ^ *pbVar1) * 0x100000001b3;
    pbVar1 = pbVar1 + 1;
  }
  return uVar3;
}

// ===== FUN_00023c98 @ 00023c98 =====
undefined8 FUN_00023c98(ID param_1,ID param_2,ID param_3)

{
  ID IVar1;
  ulong uVar2;
  undefined1 *puVar3;
  
  DAT_00774be0 = 0;
  DAT_00774bf0 = 0;
  IVar1 = _objc_msgSend(param_1,"length");
  if (((IVar1 != 0) && (IVar1 = _objc_msgSend(param_2,"length"), IVar1 != 0)) &&
     (IVar1 = _objc_msgSend(param_3,"length"), IVar1 != 0)) {
    IVar1 = NSString::stringWithUTF8String_
                      ((ID)&_OBJC_CLASS___NSString,"stringWithUTF8String:",&DAT_00776318);
    IVar1 = _objc_msgSend(param_1,"isEqualToString:",IVar1);
    if ((IVar1 & 1) != 0) {
      puVar3 = &DAT_00776280;
      if (DAT_00776280 == '\0') {
        puVar3 = &DAT_00776250;
      }
      IVar1 = NSString::stringWithUTF8String_
                        ((ID)&_OBJC_CLASS___NSString,"stringWithUTF8String:",puVar3);
      IVar1 = _objc_msgSend(param_2,"isEqualToString:",IVar1);
      if ((IVar1 & 1) != 0) {
        IVar1 = NSString::stringWithUTF8String_
                          ((ID)&_OBJC_CLASS___NSString,"stringWithUTF8String:",&DAT_00776300);
        IVar1 = _objc_msgSend(param_3,"isEqualToString:",IVar1);
        if (((IVar1 & 1) != 0) && (uVar2 = FUN_00023c28(), uVar2 != 0)) {
          DAT_00774be0 = uVar2 ^ 0x5a17c0de;
          DAT_00774bf0 = uVar2;
        }
      }
    }
  }
  return 0;
}

// ===== FUN_00023e9c @ 00023e9c =====
void FUN_00023e9c(ID param_1,ID param_2,ID param_3)

{
  int iVar1;
  cfstringStruct *pcVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  ID IVar6;
  cfstringStruct *pcVar7;
  ulong uVar8;
  byte *pbVar9;
  char *pcVar10;
  size_t sVar11;
  uint uVar12;
  int iVar13;
  long lVar14;
  ulong uVar15;
  byte local_168 [4];
  undefined1 local_164;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_00068620;
  DAT_00774be8 = 0;
  IVar6 = _objc_msgSend(param_1,"length");
  if (7 < IVar6) {
    uVar12 = 0;
    iVar13 = 0;
    lVar14 = 0;
    bVar5 = 0xa7;
    do {
      bVar4 = (&DAT_00064993)[lVar14];
      uVar3 = uVar12 ^ 0xd209b49d ^ (uVar12 ^ 0xd209b49d) << 0xd;
      uVar3 = uVar3 ^ uVar3 >> 0x11;
      iVar1 = iVar13 + (uVar3 ^ uVar3 << 5);
      local_168[lVar14] =
           bVar5 ^ (byte)iVar1 ^ bVar4 ^
           (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
      lVar14 = lVar14 + 1;
      iVar13 = iVar13 + -0x5a5a5a5b;
      uVar12 = uVar12 + 0x9e3779b9;
      bVar5 = bVar4;
    } while (lVar14 != 4);
    local_164 = 0;
    IVar6 = _objc_alloc(&_OBJC_CLASS___NSString);
    pcVar7 = (cfstringStruct *)
             NSString::initWithBytes_length_encoding_
                       (IVar6,"initWithBytes:length:encoding:",local_168,4,4);
    pcVar2 = &cf___;
    if (pcVar7 != (cfstringStruct *)0x0) {
      pcVar2 = pcVar7;
    }
    IVar6 = _objc_msgSend(param_2,"isEqualToString:",pcVar2);
    if (((((int)IVar6 != 0) &&
         (IVar6 = _objc_msgSend(param_3,"length"), uVar15 = DAT_00774bf0, IVar6 != 0)) &&
        (DAT_00774bf0 != 0)) && (uVar8 = FUN_00023c28(), uVar15 == uVar8)) {
      IVar6 = NSString::stringWithFormat_
                        ((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",&cf________s);
      _objc_retainAutorelease();
      pbVar9 = (byte *)NSString::UTF8String(IVar6,"UTF8String");
      _objc_retainAutorelease(IVar6);
      pcVar10 = (char *)NSString::UTF8String(IVar6,"UTF8String");
      uVar15 = 0xcbf29ce484222325;
      sVar11 = _strlen(pcVar10);
      if (sVar11 != 0) {
        do {
          uVar8 = uVar15;
          bVar5 = *pbVar9;
          uVar15 = (uVar8 ^ bVar5) * 0x100000001b3;
          sVar11 = sVar11 - 1;
          pbVar9 = pbVar9 + 1;
        } while (sVar11 != 0);
        if (uVar8 == bVar5) goto LAB_00024184;
      }
      DAT_00774be8 = uVar15 ^ 0x9b33f11e;
    }
  }
LAB_00024184:
  if (*(long *)PTR____stack_chk_guard_00068620 != local_68) {
    ___stack_chk_fail(0);
  }
  return;
}

// ===== FUN_00024208 @ 00024208 =====
undefined8 FUN_00024208(void)

{
  return 1;
}

// ===== FUN_0002434c @ 0002434c =====
undefined8 FUN_0002434c(void)

{
  return 1;
}

// ===== FUN_000243c0 @ 000243c0 =====
ulong FUN_000243c0(void)

{
  undefined8 uVar1;
  ulong uVar2;
  
  uVar1 = FUN_0002434c();
  if ((int)uVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = DAT_00774be0 ^ DAT_00774be8;
  }
  return uVar2;
}

// ===== P7vL2mQx::shared @ 000243f8 =====
/* Function Stack Size: 0x10 bytes */

undefined8 P7vL2mQx::shared(void)

{
  return 0;
}

// ===== FUN_0002447c @ 0002447c =====
void FUN_0002447c(void)

{
  return;
}

// ===== P7vL2mQx::m6: @ 000244a0 =====
/* Function Stack Size: 0x18 bytes */

void P7vL2mQx::m6_(void)

{
  return;
}

// ===== FUN_00024d88 @ 00024d88 =====
void FUN_00024d88(long param_1,long param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  ulong uVar4;
  bool bVar5;
  byte bVar6;
  CCCryptorStatus CVar7;
  uint uVar8;
  int iVar9;
  ID IVar10;
  cfstringStruct *pcVar11;
  undefined8 uVar12;
  ulong uVar13;
  ID IVar14;
  cfstringStruct *pcVar15;
  ID IVar16;
  ID IVar17;
  ID IVar18;
  time_t tVar19;
  char *pcVar20;
  size_t sVar21;
  void *dataOut;
  void *key;
  void *iv;
  void *dataIn;
  char *pcVar22;
  long lVar23;
  cfstringStruct *local_1d8;
  undefined *local_1d0;
  undefined8 local_1c8;
  code *local_1c0;
  undefined *puStack_1b8;
  cfstringStruct *local_1b0;
  ID local_1a8;
  undefined8 local_1a0;
  undefined1 local_198;
  undefined8 local_190;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined **local_178;
  byte local_170 [32];
  undefined1 local_150;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_00068620;
  uVar8 = 0;
  iVar9 = 0;
  lVar23 = 0;
  bVar6 = 6;
  do {
    bVar3 = (&DAT_0006499b)[lVar23];
    local_178 = &PTR_DAT_0076abe0;
    local_180 = 0xa5e20c77;
    local_184 = 0x4d19b8e1;
    local_190 = CONCAT44(local_190._4_4_,0x76abdb) ^ 0x7c91e4a3;
    local_17c = 0x100386d7;
    uVar2 = uVar8 ^ 0xa7a1853c ^ (uVar8 ^ 0xa7a1853c) << 0xd;
    uVar2 = uVar2 ^ uVar2 >> 0x11;
    iVar1 = iVar9 + (uVar2 ^ uVar2 << 5);
    local_170[lVar23] =
         bVar6 ^ (byte)iVar1 ^ bVar3 ^
         (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
    lVar23 = lVar23 + 1;
    iVar9 = iVar9 + -0x5a5a5a5b;
    uVar8 = uVar8 + 0x9e3779b9;
    bVar6 = bVar3;
  } while (lVar23 != 0xd);
  local_170[0xd] = 0;
  IVar10 = _objc_alloc(&_OBJC_CLASS___NSString);
  pcVar11 = (cfstringStruct *)
            NSString::initWithBytes_length_encoding_
                      (IVar10,"initWithBytes:length:encoding:",local_170,0xd,4);
  local_1d8 = &cf___;
  if (pcVar11 != (cfstringStruct *)0x0) {
    local_1d8 = pcVar11;
  }
  if (param_2 == 0 || param_4 != 0) {
    IVar10 = 0;
    bVar5 = false;
    goto LAB_00025dfc;
  }
  FUN_0000c5b8(0);
  IVar10 = NSJSONSerialization::JSONObjectWithData_options_error_
                     ((ID)&_OBJC_CLASS___NSJSONSerialization,"JSONObjectWithData:options:error:",
                      param_2,0,0);
  uVar12 = _objc_opt_class(&_OBJC_CLASS___NSDictionary);
  uVar13 = _objc_opt_isKindOfClass(IVar10,uVar12);
  uVar8 = 0;
  iVar9 = 0;
  lVar23 = 0;
  if ((uVar13 & 1) == 0) {
    bVar6 = 0xd0;
    do {
      bVar3 = (&DAT_00064a03)[lVar23];
      local_178 = &PTR_DAT_0076abe0;
      local_180 = 0xa5e20c77;
      local_184 = 0x4d19b8e1;
      local_190 = CONCAT44(local_190._4_4_,0x76abdb) ^ 0x7c91e4a3;
      local_17c = 0x100386d7;
      uVar2 = uVar8 ^ 0xa79c07ea ^ (uVar8 ^ 0xa79c07ea) << 0xd;
      uVar2 = uVar2 ^ uVar2 >> 0x11;
      iVar1 = iVar9 + (uVar2 ^ uVar2 << 5);
      local_170[lVar23] =
           bVar6 ^ (byte)iVar1 ^ bVar3 ^
           (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
      lVar23 = lVar23 + 1;
      iVar9 = iVar9 + -0x5a5a5a5b;
      uVar8 = uVar8 + 0x9e3779b9;
      bVar6 = bVar3;
    } while (lVar23 != 0x11);
    local_170[0x11] = 0;
    IVar10 = _objc_alloc(&_OBJC_CLASS___NSString);
    pcVar11 = (cfstringStruct *)
              NSString::initWithBytes_length_encoding_
                        (IVar10,"initWithBytes:length:encoding:",local_170,0x11,4);
    local_1d8 = &cf___;
    if (pcVar11 != (cfstringStruct *)0x0) {
      local_1d8 = pcVar11;
    }
    IVar10 = 0;
    bVar5 = false;
    goto LAB_00025dfc;
  }
  bVar6 = 0xb2;
  do {
    bVar3 = (&DAT_00064a18)[lVar23];
    local_178 = &PTR_DAT_0076abe0;
    local_180 = 0xa5e20c77;
    local_184 = 0x4d19b8e1;
    local_190 = CONCAT44(local_190._4_4_,0x76abdb) ^ 0x7c91e4a3;
    local_17c = 0x100386d7;
    uVar2 = uVar8 ^ 0x8a68c188 ^ (uVar8 ^ 0x8a68c188) << 0xd;
    uVar2 = uVar2 ^ uVar2 >> 0x11;
    iVar1 = iVar9 + (uVar2 ^ uVar2 << 5);
    local_170[lVar23] =
         bVar6 ^ (byte)iVar1 ^ bVar3 ^
         (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
    lVar23 = lVar23 + 1;
    iVar9 = iVar9 + -0x5a5a5a5b;
    uVar8 = uVar8 + 0x9e3779b9;
    bVar6 = bVar3;
  } while (lVar23 != 7);
  local_170[7] = 0;
  IVar14 = _objc_alloc(&_OBJC_CLASS___NSString);
  pcVar15 = (cfstringStruct *)
            NSString::initWithBytes_length_encoding_
                      (IVar14,"initWithBytes:length:encoding:",local_170,7,4);
  pcVar11 = &cf___;
  if (pcVar15 != (cfstringStruct *)0x0) {
    pcVar11 = pcVar15;
  }
  IVar14 = NSJSONSerialization::objectForKeyedSubscript_(IVar10,"objectForKeyedSubscript:",pcVar11);
  IVar14 = NSJSONSerialization::boolValue(IVar14,"boolValue");
  uVar8 = 0;
  iVar9 = 0;
  lVar23 = 0;
  if ((IVar14 & 1) == 0) {
    bVar6 = 0x5f;
    do {
      bVar3 = (&DAT_00064a23)[lVar23];
      local_178 = &PTR_DAT_0076abe0;
      local_180 = 0xa5e20c77;
      local_184 = 0x4d19b8e1;
      local_190 = CONCAT44(local_190._4_4_,0x76abdb) ^ 0x7c91e4a3;
      local_17c = 0x100386d7;
      uVar2 = uVar8 ^ 0x88861265 ^ (uVar8 ^ 0x88861265) << 0xd;
      uVar2 = uVar2 ^ uVar2 >> 0x11;
      iVar1 = iVar9 + (uVar2 ^ uVar2 << 5);
      local_170[lVar23] =
           bVar6 ^ (byte)iVar1 ^ bVar3 ^
           (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
      lVar23 = lVar23 + 1;
      iVar9 = iVar9 + -0x5a5a5a5b;
      uVar8 = uVar8 + 0x9e3779b9;
      bVar6 = bVar3;
    } while (lVar23 != 5);
    local_170[5] = 0;
    IVar14 = _objc_alloc(&_OBJC_CLASS___NSString);
    pcVar15 = (cfstringStruct *)
              NSString::initWithBytes_length_encoding_
                        (IVar14,"initWithBytes:length:encoding:",local_170,5,4);
    pcVar11 = &cf___;
    if (pcVar15 != (cfstringStruct *)0x0) {
      pcVar11 = pcVar15;
    }
    local_1d8 = (cfstringStruct *)
                NSJSONSerialization::objectForKeyedSubscript_
                          (IVar10,"objectForKeyedSubscript:",pcVar11);
    uVar12 = _objc_opt_class(&_OBJC_CLASS___NSString);
    uVar13 = _objc_opt_isKindOfClass(local_1d8,uVar12);
    if (((uVar13 & 1) == 0) || (IVar10 = _objc_msgSend((ID)local_1d8,"length"), IVar10 == 0)) {
      uVar8 = 0;
      iVar9 = 0;
      lVar23 = 0;
      bVar6 = 0xfc;
      do {
        bVar3 = (&DAT_00064a2c)[lVar23];
        local_178 = &PTR_DAT_0076abe0;
        local_180 = 0xa5e20c77;
        local_184 = 0x4d19b8e1;
        local_190 = CONCAT44(local_190._4_4_,0x76abdb) ^ 0x7c91e4a3;
        local_17c = 0x100386d7;
        uVar2 = uVar8 ^ 0x727f3c6 ^ (uVar8 ^ 0x727f3c6) << 0xd;
        uVar2 = uVar2 ^ uVar2 >> 0x11;
        iVar1 = iVar9 + (uVar2 ^ uVar2 << 5);
        local_170[lVar23] =
             bVar6 ^ (byte)iVar1 ^ bVar3 ^
             (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
        lVar23 = lVar23 + 1;
        iVar9 = iVar9 + -0x5a5a5a5b;
        uVar8 = uVar8 + 0x9e3779b9;
        bVar6 = bVar3;
      } while (lVar23 != 0x11);
      local_170[0x11] = 0;
      IVar10 = _objc_alloc(&_OBJC_CLASS___NSString);
      pcVar11 = (cfstringStruct *)
                NSString::initWithBytes_length_encoding_
                          (IVar10,"initWithBytes:length:encoding:",local_170,0x11,4);
      local_1d8 = &cf___;
      if (pcVar11 != (cfstringStruct *)0x0) {
        local_1d8 = pcVar11;
      }
    }
    IVar10 = 0;
    bVar5 = false;
    goto LAB_00025dfc;
  }
  bVar6 = 0x39;
  do {
    bVar3 = (&DAT_00064a41)[lVar23];
    local_178 = &PTR_DAT_0076abe0;
    local_180 = 0xa5e20c77;
    local_184 = 0x4d19b8e1;
    local_190 = CONCAT44(local_190._4_4_,0x76abdb) ^ 0x7c91e4a3;
    local_17c = 0x100386d7;
    uVar2 = uVar8 ^ 0x10275f03 ^ (uVar8 ^ 0x10275f03) << 0xd;
    uVar2 = uVar2 ^ uVar2 >> 0x11;
    iVar1 = iVar9 + (uVar2 ^ uVar2 << 5);
    local_170[lVar23] =
         bVar6 ^ (byte)iVar1 ^ bVar3 ^
         (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
    lVar23 = lVar23 + 1;
    iVar9 = iVar9 + -0x5a5a5a5b;
    uVar8 = uVar8 + 0x9e3779b9;
    bVar6 = bVar3;
  } while (lVar23 != 0xe);
  local_170[0xe] = 0;
  IVar14 = _objc_alloc(&_OBJC_CLASS___NSString);
  pcVar15 = (cfstringStruct *)
            NSString::initWithBytes_length_encoding_
                      (IVar14,"initWithBytes:length:encoding:",local_170,0xe,4);
  pcVar11 = &cf___;
  if (pcVar15 != (cfstringStruct *)0x0) {
    pcVar11 = pcVar15;
  }
  IVar14 = NSJSONSerialization::objectForKeyedSubscript_(IVar10,"objectForKeyedSubscript:",pcVar11);
  uVar8 = 0;
  iVar9 = 0;
  lVar23 = 0;
  bVar6 = 0x76;
  do {
    bVar3 = (&DAT_00064a53)[lVar23];
    local_178 = &PTR_DAT_0076abe0;
    local_180 = 0xa5e20c77;
    local_184 = 0x4d19b8e1;
    local_190 = CONCAT44(local_190._4_4_,0x76abdb) ^ 0x7c91e4a3;
    local_17c = 0x100386d7;
    uVar2 = uVar8 ^ 0x8dd53b4c ^ (uVar8 ^ 0x8dd53b4c) << 0xd;
    uVar2 = uVar2 ^ uVar2 >> 0x11;
    iVar1 = iVar9 + (uVar2 ^ uVar2 << 5);
    local_170[lVar23] =
         bVar6 ^ (byte)iVar1 ^ bVar3 ^
         (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
    lVar23 = lVar23 + 1;
    iVar9 = iVar9 + -0x5a5a5a5b;
    uVar8 = uVar8 + 0x9e3779b9;
    bVar6 = bVar3;
  } while (lVar23 != 9);
  local_170[9] = 0;
  IVar16 = _objc_alloc(&_OBJC_CLASS___NSString);
  pcVar15 = (cfstringStruct *)
            NSString::initWithBytes_length_encoding_
                      (IVar16,"initWithBytes:length:encoding:",local_170,9,4);
  pcVar11 = &cf___;
  if (pcVar15 != (cfstringStruct *)0x0) {
    pcVar11 = pcVar15;
  }
  IVar16 = NSJSONSerialization::objectForKeyedSubscript_(IVar10,"objectForKeyedSubscript:",pcVar11);
  uVar8 = 0;
  iVar9 = 0;
  lVar23 = 0;
  bVar6 = 0x60;
  do {
    bVar3 = (&DAT_00064a60)[lVar23];
    local_178 = &PTR_DAT_0076abe0;
    local_180 = 0xa5e20c77;
    local_184 = 0x4d19b8e1;
    local_190 = CONCAT44(local_190._4_4_,0x76abdb) ^ 0x7c91e4a3;
    local_17c = 0x100386d7;
    uVar2 = uVar8 ^ 0xacc4ad5a ^ (uVar8 ^ 0xacc4ad5a) << 0xd;
    uVar2 = uVar2 ^ uVar2 >> 0x11;
    iVar1 = iVar9 + (uVar2 ^ uVar2 << 5);
    local_170[lVar23] =
         bVar6 ^ (byte)iVar1 ^ bVar3 ^
         (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
    lVar23 = lVar23 + 1;
    iVar9 = iVar9 + -0x5a5a5a5b;
    uVar8 = uVar8 + 0x9e3779b9;
    bVar6 = bVar3;
  } while (lVar23 != 9);
  local_170[9] = 0;
  IVar17 = _objc_alloc(&_OBJC_CLASS___NSString);
  pcVar15 = (cfstringStruct *)
            NSString::initWithBytes_length_encoding_
                      (IVar17,"initWithBytes:length:encoding:",local_170,9,4);
  pcVar11 = &cf___;
  if (pcVar15 != (cfstringStruct *)0x0) {
    pcVar11 = pcVar15;
  }
  IVar17 = NSJSONSerialization::objectForKeyedSubscript_(IVar10,"objectForKeyedSubscript:",pcVar11);
  uVar12 = _objc_opt_class(&_OBJC_CLASS___NSString);
  uVar13 = _objc_opt_isKindOfClass(IVar14,uVar12);
  if ((uVar13 & 1) == 0) {
LAB_00025b5c:
    uVar8 = 0;
    iVar9 = 0;
    lVar23 = 0;
    bVar6 = 0xd;
    do {
      bVar3 = (&DAT_00064a6d)[lVar23];
      local_178 = &PTR_DAT_0076abe0;
      local_180 = 0xa5e20c77;
      local_184 = 0x4d19b8e1;
      local_190 = CONCAT44(local_190._4_4_,0x76abdb) ^ 0x7c91e4a3;
      local_17c = 0x100386d7;
      uVar2 = uVar8 ^ 0x1065db37 ^ (uVar8 ^ 0x1065db37) << 0xd;
      uVar2 = uVar2 ^ uVar2 >> 0x11;
      iVar1 = iVar9 + (uVar2 ^ uVar2 << 5);
      local_170[lVar23] =
           bVar6 ^ (byte)iVar1 ^ bVar3 ^
           (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
      lVar23 = lVar23 + 1;
      iVar9 = iVar9 + -0x5a5a5a5b;
      uVar8 = uVar8 + 0x9e3779b9;
      bVar6 = bVar3;
    } while (lVar23 != 0x12);
    local_170[0x12] = 0;
    IVar10 = _objc_alloc(&_OBJC_CLASS___NSString);
    pcVar11 = (cfstringStruct *)
              NSString::initWithBytes_length_encoding_
                        (IVar10,"initWithBytes:length:encoding:",local_170,0x12,4);
    local_1d8 = &cf___;
    if (pcVar11 != (cfstringStruct *)0x0) {
      local_1d8 = pcVar11;
    }
  }
  else {
    uVar12 = _objc_opt_class(&_OBJC_CLASS___NSString);
    bVar6 = _objc_opt_isKindOfClass(IVar17,uVar12);
    if ((bVar6 & IVar16 != 0) == 0) goto LAB_00025b5c;
    uVar8 = 0;
    iVar9 = 0;
    lVar23 = 0;
    bVar6 = 0xca;
    do {
      bVar3 = (&DAT_00064a83)[lVar23];
      local_178 = &PTR_DAT_0076abe0;
      local_180 = 0xa5e20c77;
      local_184 = 0x4d19b8e1;
      local_190 = CONCAT44(local_190._4_4_,0x76abdb) ^ 0x7c91e4a3;
      local_17c = 0x100386d7;
      uVar2 = uVar8 ^ 0xddac4df0 ^ (uVar8 ^ 0xddac4df0) << 0xd;
      uVar2 = uVar2 ^ uVar2 >> 0x11;
      iVar1 = iVar9 + (uVar2 ^ uVar2 << 5);
      local_170[lVar23] =
           bVar6 ^ (byte)iVar1 ^ bVar3 ^
           (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
      lVar23 = lVar23 + 1;
      iVar9 = iVar9 + -0x5a5a5a5b;
      uVar8 = uVar8 + 0x9e3779b9;
      bVar6 = bVar3;
    } while (lVar23 != 0x20);
    local_150 = 0;
    IVar18 = _objc_alloc(&_OBJC_CLASS___NSString);
    pcVar15 = (cfstringStruct *)
              NSString::initWithBytes_length_encoding_
                        (IVar18,"initWithBytes:length:encoding:",local_170,0x20,4);
    pcVar11 = &cf___;
    if (pcVar15 != (cfstringStruct *)0x0) {
      pcVar11 = pcVar15;
    }
    IVar18 = NSJSONSerialization::length(IVar14,"length");
    if (((0xf < IVar18) && (IVar18 = NSJSONSerialization::length(IVar17,"length"), IVar18 == 0x40))
       && (IVar18 = _objc_msgSend((ID)pcVar11,"length"), 7 < IVar18)) {
      uVar12 = _objc_opt_class(&_OBJC_CLASS___NSNumber);
      uVar13 = _objc_opt_isKindOfClass(IVar16,uVar12);
      if ((uVar13 & 1) == 0) {
        uVar12 = _objc_opt_class(&_OBJC_CLASS___NSString);
        uVar13 = _objc_opt_isKindOfClass(IVar16,uVar12);
        if ((uVar13 & 1) == 0) goto LAB_00025770;
      }
      IVar18 = NSJSONSerialization::longLongValue(IVar16,"longLongValue");
      if (0 < (long)IVar18) {
        tVar19 = _time((time_t *)0x0);
        uVar4 = tVar19 - IVar18;
        uVar13 = -uVar4;
        if (-1 < (long)uVar4) {
          uVar13 = uVar4;
        }
        if (uVar13 < 0x15181) {
          IVar18 = NSString::stringWithFormat_
                             ((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",&cf____lld__);
          _objc_retainAutorelease();
          pcVar20 = (char *)NSString::UTF8String(IVar18,"UTF8String");
          if (pcVar20 == (char *)0x0) {
            pcVar11 = &cf___;
          }
          else {
            sVar21 = _strlen(pcVar20);
            _CC_SHA256(pcVar20,(CC_LONG)sVar21,local_170);
            pcVar11 = (cfstringStruct *)
                      NSMutableString::stringWithCapacity_
                                ((ID)&_OBJC_CLASS___NSMutableString,"stringWithCapacity:",0x40);
            lVar23 = 0;
            do {
              _objc_msgSend((ID)pcVar11,"appendFormat:",&cf__02x);
              lVar23 = lVar23 + 1;
            } while (lVar23 != 0x20);
          }
          IVar18 = NSJSONSerialization::caseInsensitiveCompare_
                             (IVar17,"caseInsensitiveCompare:",pcVar11);
          if (IVar18 != 0) {
            NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",&cf____ld__)
            ;
            pcVar11 = FUN_00027c30();
            IVar18 = NSJSONSerialization::caseInsensitiveCompare_
                               (IVar17,"caseInsensitiveCompare:",pcVar11);
            if (IVar18 != 0) {
              NSString::stringWithFormat_
                        ((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",&cf_______);
              pcVar11 = FUN_00027c30();
              IVar17 = NSJSONSerialization::caseInsensitiveCompare_
                                 (IVar17,"caseInsensitiveCompare:",pcVar11);
              if (IVar17 != 0) goto LAB_00025770;
            }
          }
          uVar8 = 0;
          iVar9 = 0;
          lVar23 = 0;
          bVar6 = 0x27;
          do {
            bVar3 = (&DAT_00064aa7)[lVar23];
            local_178 = &PTR_DAT_0076abe0;
            local_180 = 0xa5e20c77;
            local_184 = 0x4d19b8e1;
            local_190 = CONCAT44(local_190._4_4_,0x76abdb) ^ 0x7c91e4a3;
            local_17c = 0x100386d7;
            uVar2 = uVar8 ^ 0x2950901d ^ (uVar8 ^ 0x2950901d) << 0xd;
            uVar2 = uVar2 ^ uVar2 >> 0x11;
            iVar1 = iVar9 + (uVar2 ^ uVar2 << 5);
            local_170[lVar23] =
                 bVar6 ^ (byte)iVar1 ^ bVar3 ^
                 (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^
                 (byte)((uint)iVar1 >> 0x18);
            lVar23 = lVar23 + 1;
            iVar9 = iVar9 + -0x5a5a5a5b;
            uVar8 = uVar8 + 0x9e3779b9;
            bVar6 = bVar3;
          } while (lVar23 != 4);
          local_170[4] = 0;
          IVar17 = _objc_alloc(&_OBJC_CLASS___NSString);
          pcVar15 = (cfstringStruct *)
                    NSString::initWithBytes_length_encoding_
                              (IVar17,"initWithBytes:length:encoding:",local_170,4,4);
          pcVar11 = &cf___;
          if (pcVar15 != (cfstringStruct *)0x0) {
            pcVar11 = pcVar15;
          }
          IVar10 = NSJSONSerialization::objectForKeyedSubscript_
                             (IVar10,"objectForKeyedSubscript:",pcVar11);
          uVar12 = _objc_opt_class(&_OBJC_CLASS___NSString);
          uVar13 = _objc_opt_isKindOfClass(IVar10,uVar12);
          if (((uVar13 & 1) != 0) &&
             (IVar10 = NSJSONSerialization::length(IVar10,"length"), IVar10 != 0)) {
            uVar13 = _objc_opt_respondsToSelector(IVar16,"longLongValue");
            if ((uVar13 & 1) != 0) {
              NSJSONSerialization::longLongValue(IVar16,"longLongValue");
            }
            NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",&cf_____lld)
            ;
            FUN_0000c970();
          }
          IVar10 = _objc_alloc(&_OBJC_CLASS___NSData);
          IVar10 = NSData::initWithBase64EncodedString_options_
                             (IVar10,"initWithBase64EncodedString:options:",IVar14,0);
          IVar14 = NSData::length(IVar10,"length");
          uVar8 = 0;
          iVar9 = 0;
          lVar23 = 0;
          if (IVar14 == 0) {
            bVar6 = 0xd0;
            do {
              bVar3 = (&DAT_00064a03)[lVar23];
              local_178 = &PTR_DAT_0076abe0;
              local_180 = 0xa5e20c77;
              local_184 = 0x4d19b8e1;
              local_190 = CONCAT44(local_190._4_4_,0x76abdb) ^ 0x7c91e4a3;
              local_17c = 0x100386d7;
              uVar2 = uVar8 ^ 0xa79c07ea ^ (uVar8 ^ 0xa79c07ea) << 0xd;
              uVar2 = uVar2 ^ uVar2 >> 0x11;
              iVar1 = iVar9 + (uVar2 ^ uVar2 << 5);
              local_170[lVar23] =
                   bVar6 ^ (byte)iVar1 ^ bVar3 ^
                   (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^
                   (byte)((uint)iVar1 >> 0x18);
              lVar23 = lVar23 + 1;
              iVar9 = iVar9 + -0x5a5a5a5b;
              uVar8 = uVar8 + 0x9e3779b9;
              bVar6 = bVar3;
            } while (lVar23 != 0x11);
            local_170[0x11] = 0;
            IVar10 = _objc_alloc(&_OBJC_CLASS___NSString);
            pcVar11 = (cfstringStruct *)
                      NSString::initWithBytes_length_encoding_
                                (IVar10,"initWithBytes:length:encoding:",local_170,0x11,4);
            local_1d8 = &cf___;
            if (pcVar11 != (cfstringStruct *)0x0) {
              local_1d8 = pcVar11;
            }
            IVar10 = 0;
            bVar5 = false;
          }
          else {
            bVar6 = 0xca;
            do {
              bVar3 = (&DAT_00064a83)[lVar23];
              local_178 = &PTR_DAT_0076abe0;
              local_180 = 0xa5e20c77;
              local_184 = 0x4d19b8e1;
              local_190 = CONCAT44(local_190._4_4_,0x76abdb) ^ 0x7c91e4a3;
              local_17c = 0x100386d7;
              uVar2 = uVar8 ^ 0xddac4df0 ^ (uVar8 ^ 0xddac4df0) << 0xd;
              uVar2 = uVar2 ^ uVar2 >> 0x11;
              iVar1 = iVar9 + (uVar2 ^ uVar2 << 5);
              local_170[lVar23] =
                   bVar6 ^ (byte)iVar1 ^ bVar3 ^
                   (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^
                   (byte)((uint)iVar1 >> 0x18);
              lVar23 = lVar23 + 1;
              iVar9 = iVar9 + -0x5a5a5a5b;
              uVar8 = uVar8 + 0x9e3779b9;
              bVar6 = bVar3;
            } while (lVar23 != 0x20);
            local_150 = 0;
            IVar14 = _objc_alloc(&_OBJC_CLASS___NSString);
            NSString::initWithBytes_length_encoding_
                      (IVar14,"initWithBytes:length:encoding:",local_170,0x20,4);
            IVar14 = FUN_00027958();
            uVar8 = 0;
            iVar9 = 0;
            lVar23 = 0;
            bVar6 = 0xcc;
            do {
              bVar3 = (&DAT_00064aaf)[lVar23];
              local_178 = &PTR_DAT_0076abe0;
              local_180 = 0xa5e20c77;
              local_184 = 0x4d19b8e1;
              local_190 = CONCAT44(local_190._4_4_,0x76abdb) ^ 0x7c91e4a3;
              local_17c = 0x100386d7;
              uVar2 = uVar8 ^ 0x8b08c1f6 ^ (uVar8 ^ 0x8b08c1f6) << 0xd;
              uVar2 = uVar2 ^ uVar2 >> 0x11;
              iVar1 = iVar9 + (uVar2 ^ uVar2 << 5);
              local_170[lVar23] =
                   bVar6 ^ (byte)iVar1 ^ bVar3 ^
                   (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^
                   (byte)((uint)iVar1 >> 0x18);
              lVar23 = lVar23 + 1;
              iVar9 = iVar9 + -0x5a5a5a5b;
              uVar8 = uVar8 + 0x9e3779b9;
              bVar6 = bVar3;
            } while (lVar23 != 0x10);
            local_170[0x10] = 0;
            IVar16 = _objc_alloc(&_OBJC_CLASS___NSString);
            NSString::initWithBytes_length_encoding_
                      (IVar16,"initWithBytes:length:encoding:",local_170,0x10,4);
            IVar16 = FUN_00027958();
            IVar16 = _objc_msgSend(IVar16,"subdataWithRange:",0,0x10);
            IVar17 = NSData::length(IVar10,"length");
            dataOut = _malloc(IVar17 + 0x10);
            if (dataOut == (void *)0x0) {
              bVar5 = false;
              IVar10 = 0;
            }
            else {
              local_190 = 0;
              _objc_retainAutorelease(IVar14);
              key = (void *)_objc_msgSend(IVar14,"bytes");
              _objc_retainAutorelease(IVar16);
              iv = (void *)_objc_msgSend(IVar16,"bytes");
              _objc_retainAutorelease(IVar10);
              dataIn = (void *)NSData::bytes(IVar10,"bytes");
              IVar10 = NSData::length(IVar10,"length");
              CVar7 = _CCCrypt(1,0,1,key,0x20,iv,dataIn,IVar10,dataOut,IVar17 + 0x10,&local_190);
              if (CVar7 == 0) {
                IVar10 = NSData::dataWithBytes_length_
                                   ((ID)&_OBJC_CLASS___NSData,"dataWithBytes:length:",dataOut,
                                    local_190);
                _free(dataOut);
                if (IVar10 != 0) {
                  IVar10 = NSJSONSerialization::JSONObjectWithData_options_error_
                                     ((ID)&_OBJC_CLASS___NSJSONSerialization,
                                      "JSONObjectWithData:options:error:",IVar10,0,0);
                  uVar12 = _objc_opt_class(&_OBJC_CLASS___NSDictionary);
                  uVar13 = _objc_opt_isKindOfClass(IVar10,uVar12);
                  if ((uVar13 & 1) == 0) {
                    uVar8 = 0;
                    iVar9 = 0;
                    lVar23 = 0;
                    bVar6 = 0xd0;
                    do {
                      bVar3 = (&DAT_00064a03)[lVar23];
                      local_178 = &PTR_DAT_0076abe0;
                      local_184 = 0xa5e20c77;
                      local_188 = 0x4d19b8e1;
                      local_17c = 0x7ce74f78;
                      local_180 = 0x100386d7;
                      uVar2 = uVar8 ^ 0xa79c07ea ^ (uVar8 ^ 0xa79c07ea) << 0xd;
                      uVar2 = uVar2 ^ uVar2 >> 0x11;
                      iVar1 = iVar9 + (uVar2 ^ uVar2 << 5);
                      local_170[lVar23] =
                           bVar6 ^ (byte)iVar1 ^ bVar3 ^
                           (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^
                           (byte)((uint)iVar1 >> 0x18);
                      lVar23 = lVar23 + 1;
                      iVar9 = iVar9 + -0x5a5a5a5b;
                      uVar8 = uVar8 + 0x9e3779b9;
                      bVar6 = bVar3;
                    } while (lVar23 != 0x11);
                    local_170[0x11] = 0;
                    IVar14 = _objc_alloc(&_OBJC_CLASS___NSString);
                    pcVar11 = (cfstringStruct *)
                              NSString::initWithBytes_length_encoding_
                                        (IVar14,"initWithBytes:length:encoding:",local_170,0x11,4);
                    local_1d8 = &cf___;
                    if (pcVar11 != (cfstringStruct *)0x0) {
                      local_1d8 = pcVar11;
                    }
                    bVar5 = false;
                  }
                  else {
                    pcVar20 = (char *)(*(undefined8 **)(param_1 + 0x28))[1];
                    if ((pcVar20 == (char *)0x0) || (*pcVar20 == '\0')) {
                      pcVar20 = (char *)**(undefined8 **)(param_1 + 0x28);
                    }
                    IVar14 = NSString::stringWithUTF8String_
                                       ((ID)&_OBJC_CLASS___NSString,"stringWithUTF8String:",pcVar20)
                    ;
                    pcVar22 = *(char **)(*(long *)(param_1 + 0x28) + 0x18);
                    pcVar20 = "";
                    if (pcVar22 != (char *)0x0) {
                      pcVar20 = pcVar22;
                    }
                    IVar16 = NSString::stringWithUTF8String_
                                       ((ID)&_OBJC_CLASS___NSString,"stringWithUTF8String:",pcVar20)
                    ;
                    pcVar22 = *(char **)(*(long *)(param_1 + 0x28) + 0x20);
                    pcVar20 = "";
                    if (pcVar22 != (char *)0x0) {
                      pcVar20 = pcVar22;
                    }
                    IVar17 = NSString::stringWithUTF8String_
                                       ((ID)&_OBJC_CLASS___NSString,"stringWithUTF8String:",pcVar20)
                    ;
                    uVar8 = 0;
                    iVar9 = 0;
                    lVar23 = 0;
                    bVar6 = 0x57;
                    do {
                      bVar3 = (&DAT_00064ac3)[lVar23];
                      local_178 = &PTR_DAT_0076abe0;
                      local_184 = 0xa5e20c77;
                      local_188 = 0x4d19b8e1;
                      local_17c = 0x7ce74f78;
                      local_180 = 0x100386d7;
                      uVar2 = uVar8 ^ 0xc6e5586d ^ (uVar8 ^ 0xc6e5586d) << 0xd;
                      uVar2 = uVar2 ^ uVar2 >> 0x11;
                      iVar1 = iVar9 + (uVar2 ^ uVar2 << 5);
                      local_170[lVar23] =
                           bVar6 ^ (byte)iVar1 ^ bVar3 ^
                           (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^
                           (byte)((uint)iVar1 >> 0x18);
                      lVar23 = lVar23 + 1;
                      iVar9 = iVar9 + -0x5a5a5a5b;
                      uVar8 = uVar8 + 0x9e3779b9;
                      bVar6 = bVar3;
                    } while (lVar23 != 6);
                    local_170[6] = 0;
                    IVar18 = _objc_alloc(&_OBJC_CLASS___NSString);
                    pcVar15 = (cfstringStruct *)
                              NSString::initWithBytes_length_encoding_
                                        (IVar18,"initWithBytes:length:encoding:",local_170,6,4);
                    pcVar11 = &cf___;
                    if (pcVar15 != (cfstringStruct *)0x0) {
                      pcVar11 = pcVar15;
                    }
                    IVar18 = NSJSONSerialization::objectForKeyedSubscript_
                                       (IVar10,"objectForKeyedSubscript:",pcVar11);
                    IVar14 = NSJSONSerialization::isEqualToString_(IVar18,"isEqualToString:",IVar14)
                    ;
                    uVar8 = 0;
                    iVar9 = 0;
                    lVar23 = 0;
                    if ((IVar14 & 1) == 0) {
                      bVar6 = 0xde;
                      do {
                        bVar3 = (&DAT_00064acd)[lVar23];
                        local_178 = &PTR_DAT_0076abe0;
                        local_184 = 0xa5e20c77;
                        local_188 = 0x4d19b8e1;
                        local_17c = 0x7ce74f78;
                        local_180 = 0x100386d7;
                        uVar2 = uVar8 ^ 0x3a3173e4 ^ (uVar8 ^ 0x3a3173e4) << 0xd;
                        uVar2 = uVar2 ^ uVar2 >> 0x11;
                        iVar1 = iVar9 + (uVar2 ^ uVar2 << 5);
                        local_170[lVar23] =
                             bVar6 ^ (byte)iVar1 ^ bVar3 ^
                             (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^
                             (byte)((uint)iVar1 >> 0x18);
                        lVar23 = lVar23 + 1;
                        iVar9 = iVar9 + -0x5a5a5a5b;
                        uVar8 = uVar8 + 0x9e3779b9;
                        bVar6 = bVar3;
                      } while (lVar23 != 0xf);
                      local_170[0xf] = 0;
                      IVar14 = _objc_alloc(&_OBJC_CLASS___NSString);
                      pcVar11 = (cfstringStruct *)
                                NSString::initWithBytes_length_encoding_
                                          (IVar14,"initWithBytes:length:encoding:",local_170,0xf,4);
                      local_1d8 = &cf___;
                      if (pcVar11 != (cfstringStruct *)0x0) {
                        local_1d8 = pcVar11;
                      }
                    }
                    else {
                      bVar6 = 0xb8;
                      do {
                        bVar3 = (&DAT_00064ae0)[lVar23];
                        local_178 = &PTR_DAT_0076abe0;
                        local_184 = 0xa5e20c77;
                        local_188 = 0x4d19b8e1;
                        local_17c = 0x7ce74f78;
                        local_180 = 0x100386d7;
                        uVar2 = uVar8 ^ 0x79c43882 ^ (uVar8 ^ 0x79c43882) << 0xd;
                        uVar2 = uVar2 ^ uVar2 >> 0x11;
                        iVar1 = iVar9 + (uVar2 ^ uVar2 << 5);
                        local_170[lVar23] =
                             bVar6 ^ (byte)iVar1 ^ bVar3 ^
                             (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^
                             (byte)((uint)iVar1 >> 0x18);
                        lVar23 = lVar23 + 1;
                        iVar9 = iVar9 + -0x5a5a5a5b;
                        uVar8 = uVar8 + 0x9e3779b9;
                        bVar6 = bVar3;
                      } while (lVar23 != 7);
                      local_170[7] = 0;
                      IVar14 = _objc_alloc(&_OBJC_CLASS___NSString);
                      pcVar15 = (cfstringStruct *)
                                NSString::initWithBytes_length_encoding_
                                          (IVar14,"initWithBytes:length:encoding:",local_170,7,4);
                      pcVar11 = &cf___;
                      if (pcVar15 != (cfstringStruct *)0x0) {
                        pcVar11 = pcVar15;
                      }
                      IVar14 = NSJSONSerialization::objectForKeyedSubscript_
                                         (IVar10,"objectForKeyedSubscript:",pcVar11);
                      IVar14 = NSJSONSerialization::isEqualToString_
                                         (IVar14,"isEqualToString:",IVar16);
                      lVar23 = 0;
                      if ((IVar14 & 1) == 0) {
                        bVar6 = 0xa8;
                        do {
                          bVar3 = (&DAT_00064aeb)[lVar23];
                          uVar8 = FUN_00027b50((int)lVar23,0xc2ad0da8);
                          local_170[lVar23] = bVar6 ^ (byte)uVar8 ^ bVar3;
                          lVar23 = lVar23 + 1;
                          bVar6 = bVar3;
                        } while (lVar23 != 0x10);
                        local_170[0x10] = 0;
                        IVar14 = _objc_alloc(&_OBJC_CLASS___NSString);
                        pcVar11 = (cfstringStruct *)
                                  NSString::initWithBytes_length_encoding_
                                            (IVar14,"initWithBytes:length:encoding:",local_170,0x10,
                                             4);
                        local_1d8 = &cf___;
                        if (pcVar11 != (cfstringStruct *)0x0) {
                          local_1d8 = pcVar11;
                        }
                      }
                      else {
                        bVar6 = 0xf9;
                        do {
                          bVar3 = (&DAT_00064aff)[lVar23];
                          uVar8 = FUN_00027b50((int)lVar23,0x867a56f9);
                          local_170[lVar23] = bVar6 ^ (byte)uVar8 ^ bVar3;
                          lVar23 = lVar23 + 1;
                          bVar6 = bVar3;
                        } while (lVar23 != 6);
                        local_170[6] = 0;
                        IVar14 = _objc_alloc(&_OBJC_CLASS___NSString);
                        pcVar15 = (cfstringStruct *)
                                  NSString::initWithBytes_length_encoding_
                                            (IVar14,"initWithBytes:length:encoding:",local_170,6,4);
                        pcVar11 = &cf___;
                        if (pcVar15 != (cfstringStruct *)0x0) {
                          pcVar11 = pcVar15;
                        }
                        IVar14 = NSJSONSerialization::objectForKeyedSubscript_
                                           (IVar10,"objectForKeyedSubscript:",pcVar11);
                        lVar23 = 0;
                        bVar6 = 0xf1;
                        do {
                          bVar3 = (&DAT_00064b09)[lVar23];
                          uVar8 = FUN_00027b50((int)lVar23,0x94aea3f1);
                          local_170[lVar23] = bVar6 ^ (byte)uVar8 ^ bVar3;
                          lVar23 = lVar23 + 1;
                          bVar6 = bVar3;
                        } while (lVar23 != 6);
                        local_170[6] = 0;
                        IVar16 = _objc_alloc(&_OBJC_CLASS___NSString);
                        pcVar15 = (cfstringStruct *)
                                  NSString::initWithBytes_length_encoding_
                                            (IVar16,"initWithBytes:length:encoding:",local_170,6,4);
                        pcVar11 = &cf___;
                        if (pcVar15 != (cfstringStruct *)0x0) {
                          pcVar11 = pcVar15;
                        }
                        IVar14 = NSJSONSerialization::isEqualToString_
                                           (IVar14,"isEqualToString:",pcVar11);
                        lVar23 = 0;
                        if ((IVar14 & 1) == 0) {
                          bVar6 = 0xf5;
                          do {
                            bVar3 = (&DAT_00064b13)[lVar23];
                            uVar8 = FUN_00027b50((int)lVar23,0x8104d2f5);
                            local_170[lVar23] = bVar6 ^ (byte)uVar8 ^ bVar3;
                            lVar23 = lVar23 + 1;
                            bVar6 = bVar3;
                          } while (lVar23 != 0x10);
                          local_170[0x10] = 0;
                          IVar14 = _objc_alloc(&_OBJC_CLASS___NSString);
                          pcVar11 = (cfstringStruct *)
                                    NSString::initWithBytes_length_encoding_
                                              (IVar14,"initWithBytes:length:encoding:",local_170,
                                               0x10,4);
                          local_1d8 = &cf___;
                          if (pcVar11 != (cfstringStruct *)0x0) {
                            local_1d8 = pcVar11;
                          }
                        }
                        else {
                          bVar6 = 4;
                          do {
                            bVar3 = (&DAT_00064b27)[lVar23];
                            uVar8 = FUN_00027b50((int)lVar23,0xb18fe04);
                            local_170[lVar23] = bVar6 ^ (byte)uVar8 ^ bVar3;
                            lVar23 = lVar23 + 1;
                            bVar6 = bVar3;
                          } while (lVar23 != 5);
                          local_170[5] = 0;
                          IVar14 = _objc_alloc(&_OBJC_CLASS___NSString);
                          pcVar15 = (cfstringStruct *)
                                    NSString::initWithBytes_length_encoding_
                                              (IVar14,"initWithBytes:length:encoding:",local_170,5,4
                                              );
                          pcVar11 = &cf___;
                          if (pcVar15 != (cfstringStruct *)0x0) {
                            pcVar11 = pcVar15;
                          }
                          IVar14 = NSJSONSerialization::objectForKeyedSubscript_
                                             (IVar10,"objectForKeyedSubscript:",pcVar11);
                          IVar14 = NSJSONSerialization::isEqualToString_
                                             (IVar14,"isEqualToString:",IVar17);
                          if (((int)IVar14 == 0) ||
                             (IVar14 = NSString::length(IVar17,"length"), IVar14 < 0x10)) {
                            lVar23 = 0;
                            bVar6 = 0xd;
                            do {
                              bVar3 = (&DAT_00064a6d)[lVar23];
                              uVar8 = FUN_00027b50((int)lVar23,0x97b9530d);
                              local_170[lVar23] = bVar6 ^ (byte)uVar8 ^ bVar3;
                              lVar23 = lVar23 + 1;
                              bVar6 = bVar3;
                            } while (lVar23 != 0x12);
                            local_170[0x12] = 0;
                            IVar14 = _objc_alloc(&_OBJC_CLASS___NSString);
                            pcVar11 = (cfstringStruct *)
                                      NSString::initWithBytes_length_encoding_
                                                (IVar14,"initWithBytes:length:encoding:",local_170,
                                                 0x12,4);
                            local_1d8 = &cf___;
                            if (pcVar11 != (cfstringStruct *)0x0) {
                              local_1d8 = pcVar11;
                            }
                          }
                          else {
                            lVar23 = 0;
                            bVar6 = 4;
                            do {
                              bVar3 = (&DAT_00064b27)[lVar23];
                              uVar8 = FUN_00027b50((int)lVar23,0xb18fe04);
                              local_170[lVar23] = bVar6 ^ (byte)uVar8 ^ bVar3;
                              lVar23 = lVar23 + 1;
                              bVar6 = bVar3;
                            } while (lVar23 != 5);
                            local_170[5] = 0;
                            IVar14 = _objc_alloc(&_OBJC_CLASS___NSString);
                            pcVar15 = (cfstringStruct *)
                                      NSString::initWithBytes_length_encoding_
                                                (IVar14,"initWithBytes:length:encoding:",local_170,5
                                                 ,4);
                            pcVar11 = &cf___;
                            if (pcVar15 != (cfstringStruct *)0x0) {
                              pcVar11 = pcVar15;
                            }
                            IVar14 = NSJSONSerialization::objectForKeyedSubscript_
                                               (IVar10,"objectForKeyedSubscript:",pcVar11);
                            lVar23 = 0;
                            bVar6 = 0x57;
                            do {
                              bVar3 = (&DAT_00064ac3)[lVar23];
                              uVar8 = FUN_00027b50((int)lVar23,0x4139d057);
                              local_170[lVar23] = bVar6 ^ (byte)uVar8 ^ bVar3;
                              lVar23 = lVar23 + 1;
                              bVar6 = bVar3;
                            } while (lVar23 != 6);
                            local_170[6] = 0;
                            IVar16 = _objc_alloc(&_OBJC_CLASS___NSString);
                            pcVar15 = (cfstringStruct *)
                                      NSString::initWithBytes_length_encoding_
                                                (IVar16,"initWithBytes:length:encoding:",local_170,6
                                                 ,4);
                            pcVar11 = &cf___;
                            if (pcVar15 != (cfstringStruct *)0x0) {
                              pcVar11 = pcVar15;
                            }
                            IVar16 = NSJSONSerialization::objectForKeyedSubscript_
                                               (IVar10,"objectForKeyedSubscript:",pcVar11);
                            lVar23 = 0;
                            bVar6 = 0xb8;
                            do {
                              bVar3 = (&DAT_00064ae0)[lVar23];
                              uVar8 = FUN_00027b50((int)lVar23,0xfe18b0b8);
                              local_170[lVar23] = bVar6 ^ (byte)uVar8 ^ bVar3;
                              lVar23 = lVar23 + 1;
                              bVar6 = bVar3;
                            } while (lVar23 != 7);
                            local_170[7] = 0;
                            IVar17 = _objc_alloc(&_OBJC_CLASS___NSString);
                            pcVar15 = (cfstringStruct *)
                                      NSString::initWithBytes_length_encoding_
                                                (IVar17,"initWithBytes:length:encoding:",local_170,7
                                                 ,4);
                            pcVar11 = &cf___;
                            if (pcVar15 != (cfstringStruct *)0x0) {
                              pcVar11 = pcVar15;
                            }
                            IVar17 = NSJSONSerialization::objectForKeyedSubscript_
                                               (IVar10,"objectForKeyedSubscript:",pcVar11);
                            FUN_00023c98(IVar14,IVar16,IVar17);
                            iVar9 = FUN_00027a04();
                            if (iVar9 == 3) {
                              local_1d8 = (cfstringStruct *)0x0;
                              bVar5 = true;
                              goto LAB_00025dfc;
                            }
                            lVar23 = 0;
                            bVar6 = 0xd;
                            do {
                              bVar3 = (&DAT_00064a6d)[lVar23];
                              uVar8 = FUN_00027b50((int)lVar23,0x97b9530d);
                              local_170[lVar23] = bVar6 ^ (byte)uVar8 ^ bVar3;
                              lVar23 = lVar23 + 1;
                              bVar6 = bVar3;
                            } while (lVar23 != 0x12);
                            local_170[0x12] = 0;
                            IVar14 = _objc_alloc(&_OBJC_CLASS___NSString);
                            pcVar11 = (cfstringStruct *)
                                      NSString::initWithBytes_length_encoding_
                                                (IVar14,"initWithBytes:length:encoding:",local_170,
                                                 0x12,4);
                            local_1d8 = &cf___;
                            if (pcVar11 != (cfstringStruct *)0x0) {
                              local_1d8 = pcVar11;
                            }
                          }
                        }
                      }
                    }
                    bVar5 = false;
                  }
                  goto LAB_00025dfc;
                }
              }
              else {
                _free(dataOut);
              }
              uVar8 = 0;
              iVar9 = 0;
              lVar23 = 0;
              bVar6 = 0xd0;
              do {
                bVar3 = (&DAT_00064a03)[lVar23];
                local_178 = &PTR_DAT_0076abe0;
                local_184 = 0xa5e20c77;
                local_188 = 0x4d19b8e1;
                local_17c = 0x7ce74f78;
                local_180 = 0x100386d7;
                uVar2 = uVar8 ^ 0xa79c07ea ^ (uVar8 ^ 0xa79c07ea) << 0xd;
                uVar2 = uVar2 ^ uVar2 >> 0x11;
                iVar1 = iVar9 + (uVar2 ^ uVar2 << 5);
                local_170[lVar23] =
                     bVar6 ^ (byte)iVar1 ^ bVar3 ^
                     (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^
                     (byte)((uint)iVar1 >> 0x18);
                lVar23 = lVar23 + 1;
                iVar9 = iVar9 + -0x5a5a5a5b;
                uVar8 = uVar8 + 0x9e3779b9;
                bVar6 = bVar3;
              } while (lVar23 != 0x11);
              local_170[0x11] = 0;
              IVar10 = _objc_alloc(&_OBJC_CLASS___NSString);
              pcVar11 = (cfstringStruct *)
                        NSString::initWithBytes_length_encoding_
                                  (IVar10,"initWithBytes:length:encoding:",local_170,0x11,4);
              local_1d8 = &cf___;
              if (pcVar11 != (cfstringStruct *)0x0) {
                local_1d8 = pcVar11;
              }
              IVar10 = 0;
              bVar5 = false;
            }
          }
          goto LAB_00025dfc;
        }
      }
    }
LAB_00025770:
    uVar8 = 0;
    iVar9 = 0;
    lVar23 = 0;
    bVar6 = 0xd;
    do {
      bVar3 = (&DAT_00064a6d)[lVar23];
      local_178 = &PTR_DAT_0076abe0;
      local_180 = 0xa5e20c77;
      local_184 = 0x4d19b8e1;
      local_190 = CONCAT44(local_190._4_4_,0x76abdb) ^ 0x7c91e4a3;
      local_17c = 0x100386d7;
      uVar2 = uVar8 ^ 0x1065db37 ^ (uVar8 ^ 0x1065db37) << 0xd;
      uVar2 = uVar2 ^ uVar2 >> 0x11;
      iVar1 = iVar9 + (uVar2 ^ uVar2 << 5);
      local_170[lVar23] =
           bVar6 ^ (byte)iVar1 ^ bVar3 ^
           (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
      lVar23 = lVar23 + 1;
      iVar9 = iVar9 + -0x5a5a5a5b;
      uVar8 = uVar8 + 0x9e3779b9;
      bVar6 = bVar3;
    } while (lVar23 != 0x12);
    local_170[0x12] = 0;
    IVar10 = _objc_alloc(&_OBJC_CLASS___NSString);
    pcVar11 = (cfstringStruct *)
              NSString::initWithBytes_length_encoding_
                        (IVar10,"initWithBytes:length:encoding:",local_170,0x12,4);
    local_1d8 = &cf___;
    if (pcVar11 != (cfstringStruct *)0x0) {
      local_1d8 = pcVar11;
    }
  }
  IVar10 = 0;
  bVar5 = false;
LAB_00025dfc:
  if ((param_2 == 0 || param_4 != 0) && !bVar5) {
    FUN_0000c5b8(1);
  }
  local_1d0 = PTR___NSConcreteStackBlock_000685f0;
  local_1c8 = 0xc2000000;
  local_1c0 = FUN_00027b30;
  puStack_1b8 = &DAT_00068b20;
  local_1a0 = *(undefined8 *)(param_1 + 0x20);
  local_1b0 = local_1d8;
  local_1a8 = IVar10;
  local_198 = bVar5;
  _dispatch_async(PTR___dispatch_main_q_00068630,&local_1d0);
  if (*(long *)PTR____stack_chk_guard_00068620 == local_70) {
    return;
  }
  ___stack_chk_fail(0);
}

// ===== FUN_00027958 @ 00027958 =====
ID FUN_00027958(void)

{
  CC_LONG len;
  ID IVar1;
  char *data;
  uchar auStack_48 [32];
  long local_28;
  size_t sVar2;
  
  local_28 = *(long *)PTR____stack_chk_guard_00068620;
  IVar1 = _objc_retainAutorelease();
  data = (char *)_objc_msgSend(IVar1,"UTF8String");
  if (data == (char *)0x0) {
    len = 0;
  }
  else {
    sVar2 = _strlen(data);
    len = (CC_LONG)sVar2;
  }
  _CC_SHA256(data,len,auStack_48);
  IVar1 = NSData::dataWithBytes_length_
                    ((ID)&_OBJC_CLASS___NSData,"dataWithBytes:length:",auStack_48,0x20);
  if (*(long *)PTR____stack_chk_guard_00068620 == local_28) {
    return IVar1;
  }
  ___stack_chk_fail();
}

// ===== FUN_00027a04 @ 00027a04 =====
undefined4 FUN_00027a04(void)

{
  byte *pbVar1;
  ulong uVar2;
  ulong uVar3;
  size_t sVar4;
  undefined4 uVar5;
  ulong uVar6;
  
  sVar4 = _strlen(&DAT_00776318);
  uVar3 = DAT_00774bf0;
  uVar2 = DAT_00774be0;
  if ((uint)sVar4 < 0x10) {
    uVar5 = 0;
  }
  else {
    uVar6 = 0xcbf29ce484222325;
    sVar4 = _strlen(&DAT_00776318);
    pbVar1 = &DAT_00776318;
    for (; sVar4 != 0; sVar4 = sVar4 - 1) {
      uVar6 = (uVar6 ^ *pbVar1) * 0x100000001b3;
      pbVar1 = pbVar1 + 1;
    }
    uVar5 = 0;
    if ((((uVar2 != 0) && (uVar3 != 0)) && (uVar6 != 0 && (uVar6 ^ uVar2) == 0x5a17c0de)) &&
       (uVar5 = 3, uVar3 != uVar6)) {
      uVar5 = 0;
    }
  }
  return uVar5;
}

// ===== FUN_00027b30 @ 00027b30 =====
void FUN_00027b30(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x30);
  if (lVar1 != 0) {
    (**(code **)(lVar1 + 0x10))
              (lVar1,*(undefined1 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x20),
               *(undefined8 *)(param_1 + 0x28));
    return;
  }
  return;
}

// ===== FUN_00027b50 @ 00027b50 =====
uint FUN_00027b50(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = param_1 * -0x61c88647 ^ param_2 ^ 0x7ce74f78 ^ 0xfb3bc742;
  uVar1 = uVar1 ^ uVar1 << 0xd;
  uVar1 = uVar1 ^ uVar1 >> 0x11;
  uVar1 = (uVar1 ^ uVar1 << 5) + param_1 * -0x5a5a5a5b;
  return (uVar1 >> 8 ^ uVar1 >> 0x10 ^ uVar1 >> 0x18 ^ uVar1) & 0xff;
}

// ===== FUN_00027c30 @ 00027c30 =====
cfstringStruct * FUN_00027c30(void)

{
  ID self;
  char *data;
  size_t sVar1;
  cfstringStruct *self_00;
  long lVar2;
  uchar local_68 [32];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_00068620;
  self = _objc_retainAutorelease();
  data = (char *)_objc_msgSend(self,"UTF8String");
  if (data == (char *)0x0) {
    self_00 = &cf___;
  }
  else {
    sVar1 = _strlen(data);
    _CC_SHA256(data,(CC_LONG)sVar1,local_68);
    self_00 = (cfstringStruct *)
              NSMutableString::stringWithCapacity_
                        ((ID)&_OBJC_CLASS___NSMutableString,"stringWithCapacity:",0x40);
    lVar2 = 0;
    do {
      _objc_msgSend((ID)self_00,"appendFormat:",&cf__02x);
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0x20);
  }
  if (*(long *)PTR____stack_chk_guard_00068620 != local_48) {
    ___stack_chk_fail();
  }
  return self_00;
}

// ===== FUN_00027d40 @ 00027d40 =====
void FUN_00027d40(void)

{
  return;
}

// ===== FUN_00027de4 @ 00027de4 =====
undefined8 FUN_00027de4(void)

{
  return 1;
}

// ===== FUN_00027df4 @ 00027df4 =====
undefined8 FUN_00027df4(void)

{
  return 0x277;
}

// ===== FUN_00027e04 @ 00027e04 =====
undefined8 FUN_00027e04(byte *param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  
  if ((int)param_1 != 0) {
    DAT_00774df8 = 1;
    DAT_00775e08 = 0x1e;
    DAT_00775e0c = 1;
    uVar1 = 0x811c9dc5;
    while( true ) {
      if (*param_1 == 0) break;
      uVar1 = (uVar1 ^ *param_1) * 0x1000193;
      param_1 = param_1 + 1;
    }
    puVar2 = &DAT_00027e7c;
    iVar3 = 0x1e;
    do {
      if (*puVar2 == uVar1) {
        return *(undefined8 *)(puVar2 + 2);
      }
      puVar2 = puVar2 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return 0;
}

// ===== FUN_0002819c @ 0002819c =====
void FUN_0002819c(void)

{
  return;
}

// ===== FUN_00029118 @ 00029118 =====
void FUN_00029118(void)

{
  return;
}

// ===== FUN_00029e1c @ 00029e1c =====
void FUN_00029e1c(long param_1,ID param_2,ID param_3,undefined1 *param_4)

{
  int iVar1;
  cfstringStruct *pcVar2;
  uint uVar3;
  byte bVar4;
  undefined8 uVar5;
  ulong uVar6;
  ID IVar7;
  cfstringStruct *pcVar8;
  char *pcVar9;
  ulonglong uVar10;
  char *pcVar11;
  byte bVar12;
  uint uVar13;
  int iVar14;
  long lVar15;
  char *local_158 [32];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_00068620;
  if (*(int *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x18) < 0x40) {
    uVar5 = _objc_opt_class(&_OBJC_CLASS___NSString);
    uVar6 = _objc_opt_isKindOfClass(param_2,uVar5);
    if ((uVar6 & 1) != 0) {
      uVar5 = _objc_opt_class(&_OBJC_CLASS___NSString);
      uVar6 = _objc_opt_isKindOfClass(param_3,uVar5);
      if ((uVar6 & 1) == 0) {
        uVar5 = _objc_opt_class(&_OBJC_CLASS___NSNumber);
        uVar6 = _objc_opt_isKindOfClass(param_3,uVar5);
        if ((uVar6 & 1) == 0) {
          param_3 = 0;
        }
        else {
          uVar13 = 0;
          iVar14 = 0;
          lVar15 = 0;
          bVar12 = 0x47;
          do {
            bVar4 = (&DAT_00064be4)[lVar15];
            uVar3 = uVar13 ^ 0x9f04a67d ^ (uVar13 ^ 0x9f04a67d) << 0xd;
            uVar3 = uVar3 ^ uVar3 >> 0x11;
            iVar1 = iVar14 + (uVar3 ^ uVar3 << 5);
            *(byte *)((long)local_158 + lVar15) =
                 bVar12 ^ (byte)iVar1 ^ bVar4 ^
                 (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^
                 (byte)((uint)iVar1 >> 0x18);
            lVar15 = lVar15 + 1;
            iVar14 = iVar14 + -0x5a5a5a5b;
            uVar13 = uVar13 + 0x9e3779b9;
            bVar12 = bVar4;
          } while (lVar15 != 6);
          local_158[0]._0_7_ = (uint7)(uint6)local_158[0];
          IVar7 = _objc_alloc(&_OBJC_CLASS___NSString);
          pcVar8 = (cfstringStruct *)
                   NSString::initWithBytes_length_encoding_
                             (IVar7,"initWithBytes:length:encoding:",local_158,6,4);
          pcVar2 = &cf___;
          if (pcVar8 != (cfstringStruct *)0x0) {
            pcVar2 = pcVar8;
          }
          _objc_msgSend(param_3,"unsignedLongLongValue");
          param_3 = NSString::stringWithFormat_
                              ((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",pcVar2);
        }
      }
      IVar7 = _objc_msgSend(param_3,"length");
      if (IVar7 != 0) {
        local_158[0] = (char *)0x0;
        _objc_retainAutorelease(param_3);
        pcVar9 = (char *)_objc_msgSend(param_3,"UTF8String");
        uVar10 = _strtoull(pcVar9,local_158,0x10);
        pcVar9 = local_158[0];
        if (local_158[0] != (char *)0x0) {
          _objc_retainAutorelease(param_3);
          pcVar11 = (char *)_objc_msgSend(param_3,"UTF8String");
          if ((pcVar9 != pcVar11) && (uVar10 != 0)) {
            iVar14 = *(int *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x18);
            _objc_retainAutorelease(param_2);
            pcVar9 = (char *)_objc_msgSend(param_2,"UTF8String");
            _strncpy((char *)((long)iVar14 * 0x30 + 0x775004),pcVar9,0x2f);
            lVar15 = *(long *)(*(long *)(param_1 + 0x20) + 8);
            iVar14 = *(int *)(lVar15 + 0x18);
            *(ulonglong *)(&DAT_00775c08 + (long)iVar14 * 8) = uVar10;
            *(int *)(lVar15 + 0x18) = iVar14 + 1;
          }
        }
      }
    }
  }
  else {
    *param_4 = 1;
  }
  if (*(long *)PTR____stack_chk_guard_00068620 != local_58) {
    ___stack_chk_fail(0);
  }
  return;
}

// ===== FUN_0002a1c0 @ 0002a1c0 =====
void FUN_0002a1c0(long param_1,long param_2)

{
  __Block_object_assign((void *)(param_1 + 0x20),*(void **)(param_2 + 0x20),8);
  return;
}

// ===== FUN_0002a1d0 @ 0002a1d0 =====
void FUN_0002a1d0(long param_1)

{
  __Block_object_dispose(*(void **)(param_1 + 0x20),8);
  return;
}

// ===== FUN_0002a1dc @ 0002a1dc =====
void FUN_0002a1dc(void)

{
  return;
}

// ===== FUN_0002a264 @ 0002a264 =====
uint FUN_0002a264(uint param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  
  lVar3 = 0;
  puVar2 = (undefined *)0x0;
  do {
    param_1 = (param_1 >> 0x1b | (param_1 ^ (byte)(&DAT_00069130)[(long)puVar2]) << 5) * 0x45d9f3b;
    puVar1 = (undefined *)0x0;
    if (puVar2 != &UNK_006fffff) {
      puVar1 = puVar2 + 1;
    }
    lVar3 = lVar3 + 1;
    puVar2 = puVar1;
  } while (lVar3 != 0x100);
  return param_1;
}

// ===== FUN_0002a2bc @ 0002a2bc =====
void FUN_0002a2bc(void)

{
  return;
}

// ===== FUN_0002a2e8 @ 0002a2e8 =====
void FUN_0002a2e8(void)

{
  return;
}

// ===== FUN_0002a2fc @ 0002a2fc =====
long FUN_0002a2fc(long param_1)

{
  FUN_000485f4(param_1,*(undefined8 **)(param_1 + 8));
  return param_1;
}

// ===== FUN_0002a324 @ 0002a324 =====
void FUN_0002a324(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  code *UNRECOVERED_JUMPTABLE;
  long lVar1;
  
  if ((DAT_00775e60 & 1) == 0) {
    lVar1 = 0;
    do {
      (&DAT_00775e50)[lVar1] = (char)lVar1 + 0x88U ^ (&DAT_00064e50)[lVar1];
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0xf);
    DAT_00775e5f = 0;
    DAT_00775e60 = 1;
  }
  if (DAT_00774df8 == '\x01') {
    lVar1 = FUN_00027e04(&DAT_00775e50);
  }
  else {
    lVar1 = 0;
  }
  UNRECOVERED_JUMPTABLE = (code *)FUN_0002a410(lVar1);
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}

// ===== FUN_0002a410 @ 0002a410 =====
long FUN_0002a410(long param_1)

{
  uint uVar1;
  char *pcVar2;
  long lVar3;
  uint uVar4;
  
  if (DAT_00775df0 == 0) {
    uVar1 = __dyld_image_count();
    if (uVar1 != 0) {
      uVar4 = 0;
      do {
        pcVar2 = (char *)__dyld_get_image_name(uVar4);
        if ((pcVar2 != (char *)0x0) &&
           (pcVar2 = _strstr(pcVar2,"UnityFramework"), pcVar2 != (char *)0x0)) {
          DAT_00775df0 = __dyld_get_image_vmaddr_slide(uVar4);
          goto LAB_0002a488;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar1);
    }
    lVar3 = 0;
  }
  else {
LAB_0002a488:
    lVar3 = DAT_00775df0 + param_1;
  }
  return lVar3;
}

// ===== FUN_0002a5d0 @ 0002a5d0 =====
void FUN_0002a5d0(long *param_1)

{
  long lVar1;
  
  if ((DAT_00775e68 & 1) == 0) {
    lVar1 = 0;
    do {
      (&DAT_00775e62)[lVar1] = ((byte)lVar1 | 0x88) ^ (&DAT_0006504c)[lVar1];
      lVar1 = lVar1 + 1;
    } while (lVar1 != 5);
    DAT_00775e67 = 0;
    DAT_00775e68 = 1;
  }
  if (DAT_00774df8 == '\x01') {
    lVar1 = FUN_00027e04(&DAT_00775e62);
  }
  else {
    lVar1 = 0;
  }
  lVar1 = FUN_0002a410(lVar1);
  *param_1 = lVar1;
  if ((DAT_00775e75 & 1) == 0) {
    lVar1 = 0;
    do {
      (&DAT_00775e69)[lVar1] = (char)lVar1 + 0x88U ^ (&DAT_0006513c)[lVar1];
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0xb);
    DAT_00775e74 = 0;
    DAT_00775e75 = 1;
  }
  if (DAT_00774df8 == '\x01') {
    lVar1 = FUN_00027e04(&DAT_00775e69);
  }
  else {
    lVar1 = 0;
  }
  lVar1 = FUN_0002a410(lVar1);
  param_1[7] = lVar1;
  param_1[8] = (long)FUN_00047ff0;
  param_1[5] = (long)FUN_00048078;
  if ((DAT_00775ea0 & 1) == 0) {
    lVar1 = 0;
    do {
      (&DAT_00775e96)[lVar1] = (char)lVar1 + 0x88U ^ (&DAT_000650df)[lVar1];
      lVar1 = lVar1 + 1;
    } while (lVar1 != 9);
    DAT_00775e9f = 0;
    DAT_00775ea0 = 1;
  }
  if (DAT_00774df8 == '\x01') {
    lVar1 = FUN_00027e04(&DAT_00775e96);
  }
  else {
    lVar1 = 0;
  }
  lVar1 = FUN_0002a410(lVar1);
  param_1[9] = lVar1;
  if ((DAT_00775ec1 & 1) == 0) {
    uRam0000000000775eb8 = 0x6b64735f6e6f6974;
    _DAT_00775eb0 = 0x69736f705f746567;
    DAT_00775ec0 = 0;
    DAT_00775ec1 = 1;
  }
  if (DAT_00774df8 == '\x01') {
    lVar1 = FUN_00027e04(&DAT_00775eb0);
  }
  else {
    lVar1 = 0;
  }
  lVar1 = FUN_0002a410(lVar1);
  param_1[10] = lVar1;
  if ((DAT_00775ed9 & 1) == 0) {
    lVar1 = 0;
    do {
      (&DAT_00775ec2)[lVar1] = (char)lVar1 + 0x88U ^ (&DAT_00065052)[lVar1];
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0x16);
    DAT_00775ed8 = 0;
    DAT_00775ed9 = 1;
  }
  if (DAT_00774df8 == '\x01') {
    lVar1 = FUN_00027e04(&DAT_00775ec2);
  }
  else {
    lVar1 = 0;
  }
  lVar1 = FUN_0002a410(lVar1);
  param_1[0xb] = lVar1;
  if ((DAT_00775ee5 & 1) == 0) {
    lVar1 = 0;
    do {
      (&DAT_00775eda)[lVar1] = (char)lVar1 + 0x88U ^ (&DAT_00065069)[lVar1];
      lVar1 = lVar1 + 1;
    } while (lVar1 != 10);
    DAT_00775ee4 = 0;
    DAT_00775ee5 = 1;
  }
  if (DAT_00774df8 == '\x01') {
    lVar1 = FUN_00027e04(&DAT_00775eda);
  }
  else {
    lVar1 = 0;
  }
  lVar1 = FUN_0002a410(lVar1);
  param_1[0xc] = lVar1;
  if ((DAT_00775ef9 & 1) == 0) {
    lVar1 = 0;
    do {
      (&DAT_00775ee6)[lVar1] = (char)lVar1 + 0x88U ^ (&DAT_00065074)[lVar1];
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0x12);
    DAT_00775ef8 = 0;
    DAT_00775ef9 = 1;
  }
  if (DAT_00774df8 == '\x01') {
    lVar1 = FUN_00027e04(&DAT_00775ee6);
  }
  else {
    lVar1 = 0;
  }
  lVar1 = FUN_0002a410(lVar1);
  param_1[0xd] = lVar1;
  if ((DAT_00775f0d & 1) == 0) {
    lVar1 = 0;
    do {
      (&DAT_00775efa)[lVar1] = (char)lVar1 + 0x88U ^ (&DAT_00065074)[lVar1];
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0x12);
    DAT_00775f0c = 0;
    DAT_00775f0d = 1;
  }
  if (DAT_00774df8 == '\x01') {
    lVar1 = FUN_00027e04(&DAT_00775efa);
  }
  else {
    lVar1 = 0;
  }
  lVar1 = FUN_0002a410(lVar1);
  param_1[0xe] = lVar1;
  if ((DAT_00775f1c & 1) == 0) {
    lVar1 = 0;
    do {
      (&DAT_00775f0e)[lVar1] = (char)lVar1 + 0x88U ^ (&DAT_00065087)[lVar1];
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0xd);
    DAT_00775f1b = 0;
    DAT_00775f1c = 1;
  }
  if (DAT_00774df8 == '\x01') {
    lVar1 = FUN_00027e04(&DAT_00775f0e);
  }
  else {
    lVar1 = 0;
  }
  lVar1 = FUN_0002a410(lVar1);
  param_1[0xf] = lVar1;
  param_1[0x10] = (long)FUN_0002b100;
  if ((DAT_00775f3b & 1) == 0) {
    lVar1 = 0;
    do {
      (&DAT_00775f2e)[lVar1] = (char)lVar1 + 0x88U ^ (&DAT_00065095)[lVar1];
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0xc);
    DAT_00775f3a = 0;
    DAT_00775f3b = 1;
  }
  if (DAT_00774df8 == '\x01') {
    lVar1 = FUN_00027e04(&DAT_00775f2e);
  }
  else {
    lVar1 = 0;
  }
  lVar1 = FUN_0002a410(lVar1);
  param_1[0x11] = lVar1;
  if ((DAT_00775f46 & 1) == 0) {
    lVar1 = 0;
    do {
      (&DAT_00775f3c)[lVar1] = (char)lVar1 + 0x88U ^ (&DAT_000650a2)[lVar1];
      lVar1 = lVar1 + 1;
    } while (lVar1 != 9);
    DAT_00775f45 = 0;
    DAT_00775f46 = 1;
  }
  if (DAT_00774df8 == '\x01') {
    lVar1 = FUN_00027e04(&DAT_00775f3c);
  }
  else {
    lVar1 = 0;
  }
  lVar1 = FUN_0002a410(lVar1);
  param_1[0x12] = lVar1;
  if ((DAT_00775f52 & 1) == 0) {
    lVar1 = 0;
    do {
      (&DAT_00775f47)[lVar1] = (char)lVar1 + 0x88U ^ (&DAT_000650ac)[lVar1];
      lVar1 = lVar1 + 1;
    } while (lVar1 != 10);
    DAT_00775f51 = 0;
    DAT_00775f52 = 1;
  }
  if (DAT_00774df8 == '\x01') {
    lVar1 = FUN_00027e04(&DAT_00775f47);
  }
  else {
    lVar1 = 0;
  }
  lVar1 = FUN_0002a410(lVar1);
  param_1[0x13] = lVar1;
  param_1[0x14] = (long)FUN_0002b1a0;
  if ((DAT_00775f6b & 1) == 0) {
    lVar1 = 0;
    do {
      (&DAT_00775f5c)[lVar1] = (char)lVar1 + 0x88U ^ (&DAT_000650b7)[lVar1];
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0xe);
    DAT_00775f6a = 0;
    DAT_00775f6b = 1;
  }
  if (DAT_00774df8 == '\x01') {
    lVar1 = FUN_00027e04(&DAT_00775f5c);
  }
  else {
    lVar1 = 0;
  }
  lVar1 = FUN_0002a410(lVar1);
  param_1[0x15] = lVar1;
  if ((DAT_00775f79 & 1) == 0) {
    lVar1 = 0;
    do {
      (&DAT_00775f6c)[lVar1] = (char)lVar1 + 0x88U ^ (&DAT_000650c6)[lVar1];
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0xc);
    DAT_00775f78 = 0;
    DAT_00775f79 = 1;
  }
  if (DAT_00774df8 == '\x01') {
    lVar1 = FUN_00027e04(&DAT_00775f6c);
  }
  else {
    lVar1 = 0;
  }
  lVar1 = FUN_0002a410(lVar1);
  param_1[0x16] = lVar1;
  if ((DAT_00775f86 & 1) == 0) {
    lVar1 = 0;
    do {
      (&DAT_00775f7a)[lVar1] = (char)lVar1 + 0x88U ^ (&DAT_000650d3)[lVar1];
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0xb);
    DAT_00775f85 = 0;
    DAT_00775f86 = 1;
  }
  if (DAT_00774df8 == '\x01') {
    lVar1 = FUN_00027e04(&DAT_00775f7a);
  }
  else {
    lVar1 = 0;
  }
  lVar1 = FUN_0002a410(lVar1);
  param_1[0x17] = lVar1;
  if ((DAT_00775f91 & 1) == 0) {
    lVar1 = 0;
    do {
      (&DAT_00775f87)[lVar1] = (char)lVar1 + 0x88U ^ (&DAT_000650df)[lVar1];
      lVar1 = lVar1 + 1;
    } while (lVar1 != 9);
    DAT_00775f90 = 0;
    DAT_00775f91 = 1;
  }
  if (DAT_00774df8 == '\x01') {
    lVar1 = FUN_00027e04(&DAT_00775f87);
  }
  else {
    lVar1 = 0;
  }
  lVar1 = FUN_0002a410(lVar1);
  param_1[0x18] = lVar1;
  if ((DAT_00775f9e & 1) == 0) {
    lVar1 = 0;
    do {
      (&DAT_00775f92)[lVar1] = (char)lVar1 + 0x88U ^ (&DAT_000650e9)[lVar1];
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0xb);
    DAT_00775f9d = 0;
    DAT_00775f9e = 1;
  }
  if (DAT_00774df8 == '\x01') {
    lVar1 = FUN_00027e04(&DAT_00775f92);
  }
  else {
    lVar1 = 0;
  }
  lVar1 = FUN_0002a410(lVar1);
  param_1[0x19] = lVar1;
  if ((DAT_00775fae & 1) == 0) {
    lVar1 = 0;
    do {
      (&DAT_00775f9f)[lVar1] = (char)lVar1 + 0x88U ^ (&DAT_000650f5)[lVar1];
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0xe);
    DAT_00775fad = 0;
    DAT_00775fae = 1;
  }
  if (DAT_00774df8 == '\x01') {
    lVar1 = FUN_00027e04(&DAT_00775f9f);
  }
  else {
    lVar1 = 0;
  }
  lVar1 = FUN_0002a410(lVar1);
  param_1[0x1a] = lVar1;
  if ((DAT_00775fbf & 1) == 0) {
    lVar1 = 0;
    do {
      (&DAT_00775faf)[lVar1] = (char)lVar1 + 0x88U ^ (&DAT_00064e70)[lVar1];
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0xf);
    DAT_00775fbe = 0;
    DAT_00775fbf = 1;
  }
  if (DAT_00774df8 == '\x01') {
    lVar1 = FUN_00027e04(&DAT_00775faf);
  }
  else {
    lVar1 = 0;
  }
  lVar1 = FUN_0002a410(lVar1);
  param_1[0x1b] = lVar1;
  if ((DAT_00775fcd & 1) == 0) {
    lVar1 = 0;
    do {
      (&DAT_00775fc0)[lVar1] = (char)lVar1 + 0x88U ^ (&DAT_00065104)[lVar1];
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0xc);
    DAT_00775fcc = 0;
    DAT_00775fcd = 1;
  }
  if (DAT_00774df8 == '\x01') {
    lVar1 = FUN_00027e04(&DAT_00775fc0);
  }
  else {
    lVar1 = 0;
  }
  lVar1 = FUN_0002a410(lVar1);
  param_1[0x1c] = lVar1;
  if ((DAT_00775fdc & 1) == 0) {
    lVar1 = 0;
    do {
      (&DAT_00775fce)[lVar1] = (char)lVar1 + 0x88U ^ (&DAT_00065111)[lVar1];
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0xd);
    DAT_00775fdb = 0;
    DAT_00775fdc = 1;
  }
  if (DAT_00774df8 == '\x01') {
    lVar1 = FUN_00027e04(&DAT_00775fce);
  }
  else {
    lVar1 = 0;
  }
  lVar1 = FUN_0002a410(lVar1);
  param_1[0x1d] = lVar1;
  if ((DAT_00775feb & 1) == 0) {
    lVar1 = 0;
    do {
      (&DAT_00775fdd)[lVar1] = (char)lVar1 + 0x88U ^ (&DAT_0006511f)[lVar1];
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0xd);
    DAT_00775fea = 0;
    DAT_00775feb = 1;
  }
  if (DAT_00774df8 == '\x01') {
    lVar1 = FUN_00027e04(&DAT_00775fdd);
  }
  else {
    lVar1 = 0;
  }
  lVar1 = FUN_0002a410(lVar1);
  param_1[0x1e] = lVar1;
  if ((DAT_00775ffb & 1) == 0) {
    lVar1 = 0;
    do {
      (&DAT_00775fec)[lVar1] = (char)lVar1 + 0x88U ^ (&DAT_0006512d)[lVar1];
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0xe);
    DAT_00775ffa = 0;
    DAT_00775ffb = 1;
  }
  if (DAT_00774df8 == '\x01') {
    lVar1 = FUN_00027e04(&DAT_00775fec);
  }
  else {
    lVar1 = 0;
  }
  lVar1 = FUN_0002a410(lVar1);
  param_1[0x1f] = lVar1;
  if ((DAT_00776011 & 1) == 0) {
    uRam0000000000776008 = 0x46546d724165726f;
    _DAT_00776000 = 0x467466654c746567;
    DAT_00776010 = 0;
    DAT_00776011 = 1;
  }
  if (DAT_00774df8 == '\x01') {
    lVar1 = FUN_00027e04(&DAT_00776000);
  }
  else {
    lVar1 = 0;
  }
  lVar1 = FUN_0002a410(lVar1);
  param_1[0x20] = lVar1;
  if ((DAT_00776031 & 1) == 0) {
    uRam0000000000776028 = 0x46546d724165726f;
    _DAT_00776020 = 0x467466654c746567;
    DAT_00776030 = 0;
    DAT_00776031 = 1;
  }
  if (DAT_00774df8 == '\x01') {
    lVar1 = FUN_00027e04(&DAT_00776020);
  }
  else {
    lVar1 = 0;
  }
  lVar1 = FUN_0002a410(lVar1);
  param_1[0x21] = lVar1;
  return;
}

// ===== FUN_0002b100 @ 0002b100 =====
void FUN_0002b100(undefined8 param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  long lVar1;
  
  if ((DAT_00775f2d & 1) == 0) {
    lVar1 = 0;
    do {
      (&DAT_00775f1d)[lVar1] = (char)lVar1 + 0x88U ^ (&DAT_00064e60)[lVar1];
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0xf);
    DAT_00775f2c = 0;
    DAT_00775f2d = 1;
  }
  if (DAT_00774df8 == '\x01') {
    lVar1 = FUN_00027e04(&DAT_00775f1d);
  }
  else {
    lVar1 = 0;
  }
  UNRECOVERED_JUMPTABLE = (code *)FUN_0002a410(lVar1);
  (*UNRECOVERED_JUMPTABLE)(param_1,0);
  return;
}

// ===== FUN_0002b1a0 @ 0002b1a0 =====
void FUN_0002b1a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  code *UNRECOVERED_JUMPTABLE;
  long lVar1;
  
  if ((DAT_00775f5b & 1) == 0) {
    lVar1 = 0;
    do {
      (&DAT_00775f53)[lVar1] = ((byte)lVar1 | 0x88) ^ (&DAT_00064de0)[lVar1];
      lVar1 = lVar1 + 1;
    } while (lVar1 != 7);
    DAT_00775f5a = 0;
    DAT_00775f5b = 1;
  }
  if (DAT_00774df8 == '\x01') {
    lVar1 = FUN_00027e04(&DAT_00775f53);
  }
  else {
    lVar1 = 0;
  }
  UNRECOVERED_JUMPTABLE = (code *)FUN_0002a410(lVar1);
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_3,param_4,param_5,0);
  return;
}

// ===== FUN_0002b270 @ 0002b270 =====
undefined1  [16]
FUN_0002b270(undefined1 param_1 [16],float param_2,float param_3,long param_4,undefined *param_5)

{
  undefined1 auVar1 [16];
  bool bVar2;
  bool bVar3;
  long lVar4;
  float extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if ((param_4 != 0) && (param_5 != (undefined *)0x0)) {
    lVar4 = (*(code *)param_5)(param_1._0_4_);
    if ((lVar4 != 0) && (lVar4 = (**(code **)(DAT_00776d20 + 0x58))(), lVar4 != 0)) {
      (**(code **)(DAT_00776d20 + 0x50))();
      bVar2 = true;
      if ((ABS(extraout_s0) != INFINITY) && (bVar2 = true, !NAN(extraout_s0))) {
        bVar2 = false;
      }
      bVar3 = true;
      if ((!bVar2) && (bVar3 = true, !NAN(param_2))) {
        bVar3 = false;
      }
      bVar2 = true;
      if ((!bVar3) && (bVar2 = true, !NAN(param_3))) {
        bVar2 = false;
      }
      if ((!bVar2) && (ABS(param_2) != INFINITY)) {
        uVar5 = 0;
        uVar6 = 0;
        if (ABS(param_3) != INFINITY) {
          uVar5 = CONCAT44(extraout_var,extraout_s0);
          uVar6 = extraout_var_00;
        }
        goto LAB_0002b334;
      }
    }
  }
  uVar5 = 0;
  uVar6 = 0;
LAB_0002b334:
  auVar1._8_8_ = uVar6;
  auVar1._0_8_ = uVar5;
  return auVar1;
}

// ===== FUN_0002b354 @ 0002b354 =====
void FUN_0002b354(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7)

{
  FUN_0002b380((param_1 + 0.0) - param_5,(param_2 + param_4) - param_6,(param_3 + 0.0) - param_7,0.0
               ,1.0,0.0);
  return;
}

// ===== FUN_0002b380 @ 0002b380 =====
float FUN_0002b380(float param_1,float param_2,float param_3,float param_4,float param_5,
                  float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar4 = param_2 * param_2 + param_1 * param_1 + param_3 * param_3;
  fVar7 = 0.0;
  if (fVar4 == 0.0) {
    fVar5 = 0.0;
    fVar6 = 0.0;
    fVar4 = 0.0;
  }
  else {
    fVar4 = SQRT(fVar4);
    fVar5 = param_1 / fVar4;
    fVar6 = param_2 / fVar4;
    fVar4 = param_3 / fVar4;
  }
  fVar1 = param_5 * param_5 + param_4 * param_4 + param_6 * param_6;
  if (fVar1 == 0.0) {
    fVar3 = 0.0;
    fVar1 = 0.0;
  }
  else {
    fVar1 = SQRT(fVar1);
    fVar7 = param_4 / fVar1;
    fVar3 = param_5 / fVar1;
    fVar1 = param_6 / fVar1;
  }
  fVar8 = fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4;
  if (fVar8 < 1e-10) {
    return 0.0;
  }
  if (1e-10 <= fVar3 * fVar3 + fVar7 * fVar7 + fVar1 * fVar1) {
    if (1e-10 <= 1.0 - ABS(fVar6 * fVar3 + fVar7 * fVar5 + fVar1 * fVar4)) {
      fVar8 = -(fVar6 * fVar1) + fVar4 * fVar3;
      fVar1 = -(fVar4 * fVar7) + fVar5 * fVar1;
      fVar7 = -(fVar5 * fVar3) + fVar6 * fVar7;
      fVar3 = fVar1 * fVar1 + fVar8 * fVar8 + fVar7 * fVar7;
      if (fVar3 == 0.0) {
        fVar8 = 0.0;
        fVar1 = 0.0;
        fVar7 = 0.0;
      }
      else {
        fVar3 = SQRT(fVar3);
        fVar8 = fVar8 / fVar3;
        fVar1 = fVar1 / fVar3;
        fVar7 = fVar7 / fVar3;
      }
      fVar3 = -(fVar7 * fVar5) + fVar8 * fVar4;
      fVar2 = fVar4 + fVar8 + fVar3;
      if (0.0 < fVar2) {
        return ((-(fVar8 * fVar6) + fVar1 * fVar5) - fVar6) *
               (1.0 / (SQRT(fVar2 + 1.0) * 0.5 * 4.0));
      }
      if ((fVar3 <= fVar8) && (fVar4 <= fVar8)) {
        return SQRT(((fVar8 + 1.0) - fVar3) - fVar4) * 0.5;
      }
      if (fVar4 < fVar3) {
        return (fVar1 + -(fVar1 * fVar4) + fVar7 * fVar6) *
               (1.0 / (SQRT(((1.0 - fVar8) + fVar3) - fVar4) * 0.5 * 4.0));
      }
      return (fVar5 + fVar7) * (1.0 / (SQRT(fVar4 + ((1.0 - fVar8) - fVar3)) * 0.5 * 4.0));
    }
    fVar7 = fVar4 + fVar6 * 0.0 + fVar5 * 0.0;
    fVar8 = SQRT(fVar8);
    if (1e-05 <= ABS(fVar7 / fVar8 + 1.0)) {
      fVar1 = fVar4 * 0.0 - fVar6;
      fVar3 = fVar5 + fVar4 * -0.0;
      fVar4 = fVar5 * -0.0 + fVar6 * 0.0;
      fVar7 = fVar7 + fVar8;
      return fVar1 / SQRT(fVar3 * fVar3 + fVar1 * fVar1 + fVar4 * fVar4 + fVar7 * fVar7);
    }
  }
  return 0.0;
}

// ===== FUN_0002b670 @ 0002b670 =====
undefined8 * FUN_0002b670(undefined8 *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    param_1[1] = pvVar1;
    operator_delete(pvVar1);
  }
  return param_1;
}

// ===== FUN_0002b6a0 @ 0002b6a0 =====
ulong FUN_0002b6a0(undefined1 param_1 [16],double param_2,ulong param_3,ulong param_4)

{
  uint uVar1;
  double dVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  void *pvVar12;
  void *pvVar13;
  size_t sVar14;
  float *pfVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  code *pcVar21;
  ulong uVar22;
  long lVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  ulong uVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  double dVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  float local_dc;
  float local_d8;
  ulong *local_c8;
  ulong *local_c0;
  ulong local_b0 [2];
  
  lVar9 = (*(code *)DAT_00776d20[7])(param_1._0_4_);
  if ((lVar9 != 0) && (uVar10 = (*(code *)DAT_00776d20[8])(lVar9), uVar10 != 0)) {
    lVar11 = (*(code *)DAT_00776d20[0xb])(uVar10);
    if (lVar11 == 0) {
      return 0;
    }
    if ((DAT_00774df8 & 1) == 0) {
      return 0;
    }
    if ((DAT_00776050 & 1) == 0) {
      lVar11 = 0;
      do {
        (&DAT_00776042)[lVar11] = (char)lVar11 + 0x88U ^ (&DAT_00065170)[lVar11];
        lVar11 = lVar11 + 1;
      } while (lVar11 != 0xd);
      DAT_0077604f = 0;
      DAT_00776050 = 1;
    }
    lVar11 = FUN_00027e04(&DAT_00776042);
    lVar9 = *(long *)(lVar11 + lVar9);
    if (lVar9 != 0) {
      pcVar3 = (code *)DAT_00776d20[10];
      (*(code *)DAT_00776d20[0xb])(uVar10);
      fVar24 = (float)(*pcVar3)();
      uVar1 = DAT_00774e10;
      if (2 < DAT_00774e10) {
        uVar1 = 0;
      }
      if (0 < *(int *)(lVar9 + 0x20)) {
        lVar11 = 0;
        uVar19 = 0;
        local_dc = 9999.0;
        local_d8 = 9999.0;
        uVar30 = param_3;
        dVar35 = param_2;
        do {
          FUN_0002be08(&local_c8,lVar9);
          uVar22 = local_c8[lVar11];
          local_c0 = local_c8;
          operator_delete(local_c8);
          local_b0[0] = uVar22;
          if ((((uVar22 != 0 && uVar22 != uVar10) &&
               (iVar6 = (*(code *)DAT_00776d20[0x12])(uVar22), iVar6 != 0)) &&
              (uVar22 = (*(code *)DAT_00776d20[0x11])(local_b0[0]), (uVar22 & 1) == 0)) &&
             (((((param_4 & 1) != 0 || ((DAT_00776d41 & 1) != 0)) ||
               (((DAT_00774e0d & 1) != 0 ||
                (iVar6 = (*(code *)DAT_00776d20[0xf])(local_b0[0]), iVar6 != 0)))) &&
              (uVar22 = (*(code *)DAT_00776d20[0x10])(local_b0[0]), (uVar22 & 1) == 0)))) {
            pcVar3 = (code *)DAT_00776d20[10];
            (*(code *)DAT_00776d20[9])(local_b0[0]);
            fVar25 = (float)(*pcVar3)();
            fVar32 = SUB84(param_2,0);
            fVar26 = (float)uVar30;
            if (((fVar25 != 0.0) || (fVar32 != 0.0)) || (fVar26 != 0.0)) {
              local_c8 = local_b0;
              auVar36 = FUN_00048868(&DAT_00776d28,local_b0,&DAT_00065201,&local_c8);
              lVar20 = auVar36._0_8_;
              pfVar15 = *(float **)(lVar20 + 0x30);
              if (pfVar15 == *(float **)(lVar20 + 0x38)) {
                lVar23 = (long)pfVar15 - *(long *)(lVar20 + 0x28);
                lVar16 = lVar23 >> 2;
                uVar17 = lVar16 * -0x5555555555555555;
                uVar22 = uVar17 + 1;
                if (0x1555555555555555 < uVar22) {
                  FUN_00048b40();
                  pcVar3 = (code *)SoftwareBreakpoint(1,0x2bd88);
                  (*pcVar3)();
                }
                uVar18 = lVar16 * 0x5555555555555556;
                if (uVar18 < uVar22 || uVar18 - uVar22 == 0) {
                  uVar18 = uVar22;
                }
                if (0xaaaaaaaaaaaaaa9 < uVar17) {
                  uVar18 = 0x1555555555555555;
                }
                auVar36 = FUN_00048b54((long *)(lVar20 + 0x38),uVar18);
                pfVar15 = (float *)(auVar36._0_8_ + lVar23);
                *pfVar15 = fVar25;
                pfVar15[1] = fVar32;
                pfVar15[2] = fVar26;
                sVar14 = *(long *)(lVar20 + 0x30) - (long)*(void **)(lVar20 + 0x28);
                pvVar13 = (void *)((long)pfVar15 - sVar14);
                _memmove(pvVar13,*(void **)(lVar20 + 0x28),sVar14);
                pvVar12 = *(void **)(lVar20 + 0x28);
                *(void **)(lVar20 + 0x28) = pvVar13;
                *(float **)(lVar20 + 0x30) = pfVar15 + 3;
                *(long *)(lVar20 + 0x38) = auVar36._0_8_ + auVar36._8_8_ * 0xc;
                if (pvVar12 != (void *)0x0) {
                  operator_delete(pvVar12);
                }
              }
              else {
                *pfVar15 = fVar25;
                pfVar15[1] = fVar32;
                pfVar15[2] = fVar26;
                *(float **)(lVar20 + 0x30) = pfVar15 + 3;
              }
              local_c8 = local_b0;
              auVar36 = FUN_00048868(&DAT_00776d28,local_b0,&DAT_00065201,&local_c8);
              if (10 < (ulong)((*(long *)(auVar36._0_8_ + 0x30) - *(long *)(auVar36._0_8_ + 0x28) >>
                               2) * -0x5555555555555555)) {
                local_c8 = local_b0;
                auVar36 = FUN_00048868(&DAT_00776d28,local_b0,&DAT_00065201,&local_c8);
                local_c8 = local_b0;
                auVar37 = FUN_00048868(&DAT_00776d28,local_b0,&DAT_00065201,&local_c8);
                pvVar13 = *(void **)(auVar37._0_8_ + 0x28);
                pvVar12 = (void *)((long)pvVar13 + 0xc);
                lVar20 = *(long *)(auVar36._0_8_ + 0x30);
                _memmove(pvVar13,pvVar12,lVar20 - (long)pvVar12);
                *(long *)(auVar36._0_8_ + 0x30) = lVar20 + -0xc;
              }
            }
            uVar7 = (*(code *)*DAT_00776d20)(local_b0[0]);
            uVar8 = (*(code *)DAT_00776d20[0x12])(local_b0[0]);
            if ((DAT_00776d40 != '\x01') || (0 < (int)uVar7)) {
              pcVar3 = (code *)DAT_00776d20[10];
              (*(code *)DAT_00776d20[0xb])(local_b0[0]);
              fVar25 = (float)(*pcVar3)();
              fVar26 = fVar25 - fVar24;
              fVar32 = SUB84(param_2,0);
              fVar28 = fVar32 - SUB84(dVar35,0);
              fVar33 = (float)uVar30;
              fVar29 = fVar33 - (float)param_3;
              fVar31 = fVar28 * fVar28 + fVar26 * fVar26 + fVar29 * fVar29;
              if (fVar31 == 0.0) {
                fVar26 = 0.0;
                fVar34 = 0.0;
                fVar31 = 0.0;
              }
              else {
                fVar31 = SQRT(fVar31);
                fVar26 = fVar26 / fVar31;
                fVar34 = fVar28 / fVar31;
                fVar31 = fVar29 / fVar31;
              }
              pcVar21 = (code *)DAT_00776d20[0x13];
              pcVar3 = (code *)DAT_00776d20[0xb];
              (*(code *)DAT_00776d20[0xc])();
              (*pcVar3)();
              fVar27 = (float)(*pcVar21)();
              fVar26 = (fVar34 * fVar28 + fVar27 * fVar26 + fVar29 * fVar31) /
                       (SQRT(fVar34 * fVar34 + fVar26 * fVar26 + fVar31 * fVar31) *
                       SQRT(fVar28 * fVar28 + fVar27 * fVar27 + fVar29 * fVar29));
              if (fVar26 <= -1.0) {
                fVar26 = -1.0;
              }
              dVar2 = (double)NEON_fminnm((double)fVar26,0x3ff0000000000000);
              fVar26 = (float)_acosf((float)dVar2);
              pcVar3 = (code *)DAT_00776d20[0xd];
              (*(code *)DAT_00776d20[0xc])();
              fVar28 = (float)(*pcVar3)(fVar25);
              if (((DAT_00776d41 & 1) != 0) || (1.0 < (float)uVar30)) {
                fVar32 = SUB84(dVar35,0) - fVar32;
                fVar33 = (float)param_3 - fVar33;
                fVar25 = fVar32 * fVar32 + (fVar24 - fVar25) * (fVar24 - fVar25) + fVar33 * fVar33;
                uVar30 = (ulong)(uint)fVar25;
                fVar25 = SQRT(fVar25);
                if (uVar1 == 1) {
                  fVar32 = 9999.0;
                  if ((0 < (int)uVar8) && (0 < (int)uVar7)) {
                    param_2 = (double)(ulong)(uint)(fVar25 * 0.1);
                    uVar30 = 0x447a0000;
                    fVar32 = fVar25 * 0.1 + ((float)uVar7 / (float)uVar8) * 1000.0;
                  }
                }
                else {
                  fVar32 = fVar25;
                  if (uVar1 == 0) {
                    if ((DAT_00774e0e & 1) == 0) {
                      fVar32 = fVar26 * 100.0;
                      uVar30 = (ulong)(uint)fVar32;
                      param_2 = (double)(int)fVar28 * (double)(int)fVar28 +
                                (double)(int)SUB84(param_2,0) * (double)(int)SUB84(param_2,0);
                      bVar4 = false;
                      bVar5 = true;
                      if (param_2 <= (double)(int)DAT_00774dfc * (double)(int)DAT_00774dfc) {
                        bVar4 = false;
                        bVar5 = true;
                        if (!NAN(fVar32) && !NAN(DAT_00774dfc)) {
                          bVar4 = fVar32 == DAT_00774dfc;
                          bVar5 = DAT_00774dfc <= fVar32;
                        }
                      }
                      if (bVar5 && !bVar4) {
                        fVar32 = local_dc;
                      }
                    }
                  }
                  else {
                    pcVar3 = (code *)DAT_00776d20[10];
                    (*(code *)DAT_00776d20[9])(local_b0[0]);
                    fVar25 = (float)(*pcVar3)();
                    if (((fVar25 == 0.0) && (SUB84(param_2,0) == 0.0)) && ((float)uVar30 == 0.0)) {
                      dVar35 = (double)((ulong)dVar35 & 0xffffffff);
                      goto LAB_0002bd68;
                    }
                    pcVar3 = (code *)DAT_00776d20[0xd];
                    (*(code *)DAT_00776d20[0xc])();
                    (*pcVar3)(fVar25);
                    if ((float)uVar30 <= 0.1) goto LAB_0002bd64;
                  }
                }
                if (fVar32 < local_d8) {
                  dVar35 = (double)((ulong)dVar35 & 0xffffffff);
                  if ((((param_4 & 1) != 0) || ((DAT_00776d41 & 1) != 0)) ||
                     (((DAT_00774e0d & 1) != 0 ||
                      (uVar7 = FUN_0002bf98(ZEXT416((uint)local_d8),param_2,uVar30,local_b0[0]),
                      uVar7 != 0)))) {
                    uVar19 = local_b0[0];
                    local_d8 = fVar32;
                  }
                  goto LAB_0002bd68;
                }
              }
LAB_0002bd64:
              dVar35 = (double)((ulong)dVar35 & 0xffffffff);
            }
          }
LAB_0002bd68:
          lVar11 = lVar11 + 1;
          if (*(int *)(lVar9 + 0x20) <= lVar11) {
            return uVar19;
          }
        } while( true );
      }
    }
  }
  return 0;
}

// ===== FUN_0002be08 @ 0002be08 =====
void FUN_0002be08(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  bool bVar4;
  ulong uVar5;
  void *pvVar6;
  code *pcVar7;
  void *pvVar8;
  undefined8 uVar9;
  void *pvVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  void *local_98;
  void *local_90;
  void *local_80;
  undefined8 *puStack_78;
  undefined8 *local_70 [2];
  
  local_80 = (void *)0x0;
  puStack_78 = (undefined8 *)0x0;
  local_70[0] = (undefined8 *)0x0;
  FUN_00048644(&local_98,*(long *)(param_2 + 0x18));
  pvVar8 = local_98;
  if (local_98 == local_90) {
    local_70[0] = (undefined8 *)0x0;
    local_80 = (void *)0x0;
    puStack_78 = (undefined8 *)0x0;
  }
  else {
    do {
      uVar9 = *(undefined8 *)((long)pvVar8 + 0x10);
      if (puStack_78 == local_70[0]) {
        uVar11 = (long)puStack_78 - (long)local_80;
        uVar1 = ((long)uVar11 >> 3) + 1;
        if (uVar1 >> 0x3d != 0) {
          FUN_00048820();
          pcVar7 = (code *)SoftwareBreakpoint(1,0x2bf60);
          (*pcVar7)();
        }
        uVar5 = (long)uVar11 >> 2;
        if ((ulong)((long)uVar11 >> 2) <= uVar1) {
          uVar5 = uVar1;
        }
        if (0x7ffffffffffffff7 < uVar11) {
          uVar5 = 0x1fffffffffffffff;
        }
        auVar12 = FUN_00048834(local_70,uVar5);
        puVar2 = (undefined8 *)(auVar12._0_8_ + uVar11);
        puVar3 = (undefined8 *)(auVar12._0_8_ + auVar12._8_8_ * 8);
        *puVar2 = uVar9;
        pvVar10 = (void *)((long)puVar2 - ((long)puStack_78 - (long)local_80));
        _memmove(pvVar10,local_80,(long)puStack_78 - (long)local_80);
        pvVar6 = local_80;
        bVar4 = local_80 != (void *)0x0;
        local_80 = pvVar10;
        puStack_78 = puVar2 + 1;
        local_70[0] = puVar3;
        if (bVar4) {
          operator_delete(pvVar6);
        }
      }
      else {
        *puStack_78 = uVar9;
        puStack_78 = puStack_78 + 1;
      }
      pvVar8 = (void *)((long)pvVar8 + 0x18);
    } while (pvVar8 != local_90);
  }
  param_1[1] = puStack_78;
  *param_1 = local_80;
  param_1[2] = local_70[0];
  puStack_78 = (undefined8 *)0x0;
  local_70[0] = (undefined8 *)0x0;
  local_80 = (void *)0x0;
  if ((local_98 != (void *)0x0) && (operator_delete(local_98), local_80 != (void *)0x0)) {
    puStack_78 = local_80;
    operator_delete(local_80);
  }
  return;
}

// ===== FUN_0002bf98 @ 0002bf98 =====
uint FUN_0002bf98(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,long param_4)

{
  uint uVar1;
  long lVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 local_58;
  
  uVar1 = 0;
  if (param_4 != 0) {
    local_58 = 0;
    pcVar3 = *(code **)(DAT_00776d20 + 0x58);
    (**(code **)(DAT_00776d20 + 0x60))(param_1._0_4_);
    lVar2 = (*pcVar3)();
    uVar4 = FUN_00048100(lVar2);
    pcVar3 = *(code **)(DAT_00776d20 + 0x58);
    uVar6 = param_2;
    uVar7 = param_3;
    FUN_0002c040(param_4);
    lVar2 = (*pcVar3)();
    uVar5 = FUN_00048100(lVar2);
    uVar1 = FUN_0002a324(CONCAT44(extraout_var,uVar4),param_2,param_3,
                         CONCAT44(extraout_var_00,uVar5),uVar6,uVar7,0xc,&local_58);
    uVar1 = uVar1 ^ 1;
  }
  return uVar1;
}

// ===== FUN_0002c040 @ 0002c040 =====
void FUN_0002c040(undefined8 param_1)

{
  long lVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((DAT_00776091 & 1) == 0) {
    uRam0000000000776088 = 0x726564696c6c6f43;
    _DAT_00776080 = 0x646165485f746567;
    DAT_00776090 = 0;
    DAT_00776091 = 1;
  }
  if (DAT_00774df8 == '\x01') {
    lVar1 = FUN_00027e04(&DAT_00776080);
  }
  else {
    lVar1 = 0;
  }
  UNRECOVERED_JUMPTABLE = (code *)FUN_0002a410(lVar1);
  (*UNRECOVERED_JUMPTABLE)(param_1);
  return;
}

// ===== FUN_0002c0bc @ 0002c0bc =====
void FUN_0002c0bc(undefined1 param_1 [16],double param_2,ulong param_3)

{
  code *pcVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined *puVar9;
  float fVar10;
  float fVar11;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 auVar12 [16];
  undefined8 uVar13;
  double dVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined4 uVar18;
  float fVar19;
  float fVar20;
  
  if (DAT_00774df9 != '\x01') {
    return;
  }
  lVar5 = (**(code **)(DAT_00776d20 + 0x38))();
  if (lVar5 == 0) {
    return;
  }
  lVar5 = (**(code **)(DAT_00776d20 + 0x40))();
  if (lVar5 == 0) {
    return;
  }
  lVar6 = (**(code **)(DAT_00776d20 + 0x58))();
  if (lVar6 == 0) {
    return;
  }
  uVar7 = (**(code **)(DAT_00776d20 + 0x88))(lVar5);
  if ((uVar7 & 1) != 0) {
    return;
  }
  uVar7 = FUN_0002b6a0(extraout_q0,param_2,param_3,0);
  fVar15 = (float)param_3;
  if (uVar7 == 0) {
    return;
  }
  lVar6 = (**(code **)(DAT_00776d20 + 0x58))();
  if (lVar6 == 0) {
    return;
  }
  uVar8 = (**(code **)(DAT_00776d20 + 0x88))(uVar7);
  if ((uVar8 & 1) != 0) {
    return;
  }
  auVar12 = extraout_q0_00;
  if (((DAT_00776d41 & 1) == 0) &&
     (iVar4 = (**(code **)(DAT_00776d20 + 0x78))(uVar7), auVar12 = extraout_q0_01, iVar4 == 0)) {
    return;
  }
  if (DAT_00774e08 == 2) {
    puVar9 = *(undefined **)(DAT_00776d20 + 200);
  }
  else {
    if (DAT_00774e08 != 1) {
      pcVar1 = *(code **)(DAT_00776d20 + 0x50);
      (**(code **)(DAT_00776d20 + 0x48))(uVar7);
      fVar10 = (float)(*pcVar1)();
      goto LAB_0002c1d8;
    }
    puVar9 = *(undefined **)(DAT_00776d20 + 0xc0);
  }
  auVar12 = FUN_0002b270(auVar12,SUB84(param_2,0),fVar15,uVar7,puVar9);
  fVar10 = auVar12._0_4_;
LAB_0002c1d8:
  fVar19 = SUB84(param_2,0);
  if (((fVar10 != 0.0) || (fVar19 != 0.0)) || (fVar15 != 0.0)) {
    dVar14 = param_2;
    fVar16 = fVar15;
    fVar11 = (float)FUN_0002c334(lVar5);
    fVar20 = SUB84(dVar14,0);
    if (((fVar11 != 0.0) || (fVar20 != 0.0)) || (fVar16 != 0.0)) {
      uVar18 = 0x3dcccccd;
      fVar17 = fVar15;
      auVar12 = FUN_0002b354(fVar10,fVar19,fVar15,0.1,fVar11,fVar20,fVar16);
      uVar13 = auVar12._8_8_;
      bVar2 = (**(code **)(DAT_00776d20 + 0xa8))(lVar5);
      bVar3 = (**(code **)(DAT_00776d20 + 0xb0))(lVar5);
      if ((((DAT_00774e04 == 0) || ((DAT_00774e04 == 1 & bVar3) != 0)) ||
          ((DAT_00774e04 == 2 & bVar2) != 0)) &&
         (1.5 < SQRT((fVar20 - fVar19) * (fVar20 - fVar19) + (fVar11 - fVar10) * (fVar11 - fVar10) +
                     (fVar16 - fVar15) * (fVar16 - fVar15)))) {
        auVar12._8_8_ = uVar13;
        (**(code **)(DAT_00776d20 + 0xa0))(auVar12,param_2,fVar17,uVar18,lVar5);
        return;
      }
    }
  }
  return;
}

// ===== FUN_0002c334 @ 0002c334 =====
void FUN_0002c334(long param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  long lVar1;
  
  UNRECOVERED_JUMPTABLE = *(code **)(DAT_00776d20 + 0x50);
  if ((DAT_007760b5 & 1) == 0) {
    lVar1 = 0;
    do {
      (&DAT_007760a1)[lVar1] = (char)lVar1 + 0x88U ^ (&DAT_0006514d)[lVar1];
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0x13);
    DAT_007760b4 = 0;
    DAT_007760b5 = 1;
  }
  if (DAT_00774df8 == '\x01') {
    lVar1 = FUN_00027e04(&DAT_007760a1);
  }
  else {
    lVar1 = 0;
  }
  (*UNRECOVERED_JUMPTABLE)(*(undefined8 *)(lVar1 + param_1));
  return;
}

// ===== FUN_0002c3e4 @ 0002c3e4 =====
undefined1  [16] FUN_0002c3e4(undefined1 param_1 [16],double param_2,ulong param_3)

{
  long lVar1;
  code *pcVar2;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar3 [16];
  
  if ((DAT_00774df8 == '\x01') &&
     (lVar1 = (**(code **)(DAT_00776d20 + 0x38))(), param_1 = extraout_q0, lVar1 != 0)) {
    if ((DAT_007760c5 & 1) == 0) {
      lVar1 = 0;
      do {
        (&DAT_007760b6)[lVar1] = (char)lVar1 + 0x88U ^ (&DAT_00065161)[lVar1];
        lVar1 = lVar1 + 1;
      } while (lVar1 != 0xe);
      DAT_007760c4 = 0;
      DAT_007760c5 = 1;
    }
    if (DAT_00774df8 == '\x01') {
      lVar1 = FUN_00027e04(&DAT_007760b6);
    }
    else {
      lVar1 = 0;
    }
    pcVar2 = (code *)FUN_0002a410(lVar1);
    lVar1 = (*pcVar2)();
    param_1 = extraout_q0_00;
    if (lVar1 != 0) {
      auVar3 = FUN_0002c0bc(extraout_q0_00,param_2,param_3);
      return auVar3;
    }
  }
  return param_1;
}

// ===== FUN_0002c4a8 @ 0002c4a8 =====
undefined8 FUN_0002c4a8(void)

{
  return 1;
}

// ===== FUN_0002c508 @ 0002c508 =====
undefined8 FUN_0002c508(long param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  uVar2 = 0;
  if ((((param_1 != -1) && (param_1 != param_2)) && (param_1 != 0)) && (param_2 != 0)) {
    uVar3 = (*(code *)DAT_00776d20[0x10])(param_1);
    if ((((uVar3 & 1) == 0) && (uVar3 = (*(code *)DAT_00776d20[0x11])(param_1), (uVar3 & 1) == 0))
       && (iVar1 = (*(code *)*DAT_00776d20)(param_1), 0 < iVar1)) {
      uVar2 = (*(code *)DAT_00776d20[0xf])(param_1);
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}

// ===== FUN_0002c5b4 @ 0002c5b4 =====
undefined8 FUN_0002c5b4(long param_1)

{
  if (param_1 != 0) {
    FUN_0004c0ac();
  }
  return 0;
}

// ===== FUN_0002c604 @ 0002c604 =====
ID FUN_0002c604(void)

{
  ID IVar1;
  
  IVar1 = DAT_00776d08;
  if (DAT_00776d08 == 0) {
    IVar1 = UIColor::colorWithRed_green_blue_alpha_
                      ((ID)&_OBJC_CLASS___UIColor,0x3ff0000000000000,0x3ff0000000000000,
                       0x3ff0000000000000,0x3ff0000000000000);
  }
  return IVar1;
}

// ===== FUN_0002c65c @ 0002c65c =====
ID FUN_0002c65c(void)

{
  ID IVar1;
  
  IVar1 = DAT_00776d10;
  if (DAT_00776d10 == 0) {
    IVar1 = FUN_0002c604();
  }
  return IVar1;
}

// ===== FUN_0002c69c @ 0002c69c =====
ID FUN_0002c69c(void)

{
  ID IVar1;
  
  IVar1 = DAT_00776d18;
  if (DAT_00776d18 == 0) {
    IVar1 = FUN_0002c604();
  }
  return IVar1;
}

// ===== FUN_0002c6dc @ 0002c6dc =====
undefined8
FUN_0002c6dc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            double param_5,undefined8 param_6,long param_7)

{
  char cVar1;
  undefined *puVar2;
  ID IVar3;
  ID IVar4;
  undefined8 uVar5;
  ID IVar6;
  ID IVar7;
  ID IVar8;
  ID IVar9;
  undefined8 uVar10;
  ID IVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  undefined1 auStack_b0 [8];
  double local_a8;
  double local_a0;
  double dStack_98;
  
  puVar2 = PTR__kCALineCapRound_000684d0;
  cVar1 = '\0';
  if (param_7 == DAT_00776d60) {
    cVar1 = DAT_00774e1b;
  }
  if (DAT_00774e16 == '\x01') {
    IVar3 = UIBezierPath::bezierPath((ID)&_OBJC_CLASS___UIBezierPath);
    UIBezierPath::moveToPoint_(IVar3,param_1,param_2);
    UIBezierPath::addLineToPoint_(IVar3,param_3,param_4);
    IVar4 = CAShapeLayer::layer((ID)&_OBJC_CLASS___CAShapeLayer);
    uVar5 = _objc_retainAutorelease(IVar3);
    IVar3 = objc_stub::CGPath(uVar5);
    CAShapeLayer::setPath_(IVar4,IVar3);
    IVar3 = UIColor::blackColor((ID)&_OBJC_CLASS___UIColor);
    uVar5 = _objc_retainAutorelease(IVar3);
    IVar3 = objc_stub::CGColor(uVar5);
    CAShapeLayer::setStrokeColor_(IVar4,IVar3);
    CAShapeLayer::setLineWidth_(IVar4,param_5 + 0.5);
    IVar3 = UIColor::clearColor((ID)&_OBJC_CLASS___UIColor);
    uVar5 = _objc_retainAutorelease(IVar3);
    IVar3 = objc_stub::CGColor(uVar5);
    CAShapeLayer::setFillColor_(IVar4,IVar3);
    CAShapeLayer::setLineCap_(IVar4,*(undefined8 *)puVar2);
    IVar3 = objc_stub::layer(param_7);
    objc_stub::addSublayer_(IVar3,IVar4);
  }
  IVar3 = UIBezierPath::bezierPath((ID)&_OBJC_CLASS___UIBezierPath);
  UIBezierPath::moveToPoint_(IVar3,param_1,param_2);
  UIBezierPath::addLineToPoint_(IVar3,param_3,param_4);
  IVar4 = CAShapeLayer::layer((ID)&_OBJC_CLASS___CAShapeLayer);
  uVar5 = _objc_retainAutorelease(IVar3);
  IVar6 = objc_stub::CGPath(uVar5);
  CAShapeLayer::setPath_(IVar4,IVar6);
  uVar5 = _objc_retainAutorelease(param_6);
  IVar6 = objc_stub::CGColor(uVar5);
  CAShapeLayer::setStrokeColor_(IVar4,IVar6);
  CAShapeLayer::setLineWidth_(IVar4,param_5);
  IVar6 = UIColor::clearColor((ID)&_OBJC_CLASS___UIColor);
  uVar5 = _objc_retainAutorelease(IVar6);
  IVar6 = objc_stub::CGColor(uVar5);
  CAShapeLayer::setFillColor_(IVar4,IVar6);
  uVar5 = *(undefined8 *)puVar2;
  CAShapeLayer::setLineCap_(IVar4,uVar5);
  if (cVar1 != '\0') {
    IVar6 = FUN_0002ce68();
    objc_stub::getRed_green_blue_alpha_(IVar6,&dStack_98,&local_a0,&local_a8,auStack_b0);
    IVar7 = UIColor::colorWithRed_green_blue_alpha_
                      ((ID)&_OBJC_CLASS___UIColor,dStack_98 * 0.6000000238418579,
                       local_a0 * 0.6000000238418579,local_a8 * 0.6000000238418579,
                       0x3fe99999a0000000);
    dVar12 = 1.0;
    if (dStack_98 * 1.2000000476837158 <= 1.0) {
      dVar12 = dStack_98 * 1.2000000476837158;
    }
    dVar13 = 1.0;
    if (local_a0 * 1.2000000476837158 <= 1.0) {
      dVar13 = local_a0 * 1.2000000476837158;
    }
    dVar14 = 1.0;
    if (local_a8 * 1.2000000476837158 <= 1.0) {
      dVar14 = local_a8 * 1.2000000476837158;
    }
    IVar8 = UIColor::colorWithRed_green_blue_alpha_
                      ((ID)&_OBJC_CLASS___UIColor,dVar12,dVar13,dVar14,0x3fecccccc0000000);
    IVar9 = CAShapeLayer::layer((ID)&_OBJC_CLASS___CAShapeLayer);
    uVar10 = _objc_retainAutorelease(IVar3);
    IVar11 = objc_stub::CGPath(uVar10);
    CAShapeLayer::setPath_(IVar9,IVar11);
    uVar10 = _objc_retainAutorelease(IVar7);
    IVar11 = objc_stub::CGColor(uVar10);
    CAShapeLayer::setStrokeColor_(IVar9,IVar11);
    CAShapeLayer::setLineWidth_(IVar9,param_5 + 4.0);
    IVar11 = UIColor::clearColor((ID)&_OBJC_CLASS___UIColor);
    uVar10 = _objc_retainAutorelease(IVar11);
    IVar11 = objc_stub::CGColor(uVar10);
    CAShapeLayer::setFillColor_(IVar9,IVar11);
    CAShapeLayer::setLineCap_(IVar9,uVar5);
    CAShapeLayer::setOpacity_(IVar9,0x3f19999a);
    uVar10 = _objc_retainAutorelease(IVar7);
    IVar7 = objc_stub::CGColor(uVar10);
    CAShapeLayer::setShadowColor_(IVar9,IVar7);
    CAShapeLayer::setShadowRadius_(IVar9,0x4020000000000000);
    CAShapeLayer::setShadowOpacity_(IVar9,0x3f4ccccd);
    puVar2 = PTR__CGSizeZero_00068570;
    CAShapeLayer::setShadowOffset_
              (IVar9,*(undefined8 *)PTR__CGSizeZero_00068570,
               *(undefined8 *)(PTR__CGSizeZero_00068570 + 8));
    IVar7 = objc_stub::layer(param_7);
    objc_stub::addSublayer_(IVar7,IVar9);
    IVar7 = CAShapeLayer::layer((ID)&_OBJC_CLASS___CAShapeLayer);
    uVar10 = _objc_retainAutorelease(IVar3);
    IVar9 = objc_stub::CGPath(uVar10);
    CAShapeLayer::setPath_(IVar7,IVar9);
    uVar10 = _objc_retainAutorelease(IVar6);
    IVar9 = objc_stub::CGColor(uVar10);
    CAShapeLayer::setStrokeColor_(IVar7,IVar9);
    CAShapeLayer::setLineWidth_(IVar7,param_5 + 2.0);
    IVar9 = UIColor::clearColor((ID)&_OBJC_CLASS___UIColor);
    uVar10 = _objc_retainAutorelease(IVar9);
    IVar9 = objc_stub::CGColor(uVar10);
    CAShapeLayer::setFillColor_(IVar7,IVar9);
    CAShapeLayer::setLineCap_(IVar7,uVar5);
    CAShapeLayer::setOpacity_(IVar7,0x3f333333);
    uVar10 = _objc_retainAutorelease(IVar6);
    IVar6 = objc_stub::CGColor(uVar10);
    CAShapeLayer::setShadowColor_(IVar7,IVar6);
    CAShapeLayer::setShadowRadius_(IVar7,0x4014000000000000);
    CAShapeLayer::setShadowOpacity_(IVar7,0x3f666666);
    CAShapeLayer::setShadowOffset_(IVar7,*(undefined8 *)puVar2,*(undefined8 *)(puVar2 + 8));
    IVar6 = objc_stub::layer(param_7);
    objc_stub::addSublayer_(IVar6,IVar7);
    IVar6 = CAShapeLayer::layer((ID)&_OBJC_CLASS___CAShapeLayer);
    uVar10 = _objc_retainAutorelease(IVar3);
    IVar3 = objc_stub::CGPath(uVar10);
    CAShapeLayer::setPath_(IVar6,IVar3);
    uVar10 = _objc_retainAutorelease(IVar8);
    IVar3 = objc_stub::CGColor(uVar10);
    CAShapeLayer::setStrokeColor_(IVar6,IVar3);
    CAShapeLayer::setLineWidth_(IVar6,param_5 + 1.0);
    IVar3 = UIColor::clearColor((ID)&_OBJC_CLASS___UIColor);
    uVar10 = _objc_retainAutorelease(IVar3);
    IVar3 = objc_stub::CGColor(uVar10);
    CAShapeLayer::setFillColor_(IVar6,IVar3);
    CAShapeLayer::setLineCap_(IVar6,uVar5);
    CAShapeLayer::setOpacity_(IVar6,0x3f4ccccd);
    uVar5 = _objc_retainAutorelease(IVar8);
    IVar3 = objc_stub::CGColor(uVar5);
    CAShapeLayer::setShadowColor_(IVar6,IVar3);
    CAShapeLayer::setShadowRadius_(IVar6,0x4008000000000000);
    CAShapeLayer::setShadowOpacity_(IVar6,0x3f800000);
    CAShapeLayer::setShadowOffset_(IVar6,*(undefined8 *)puVar2,*(undefined8 *)(puVar2 + 8));
    IVar3 = objc_stub::layer(param_7);
    objc_stub::addSublayer_(IVar3,IVar6);
  }
  IVar3 = objc_stub::layer(param_7);
  objc_stub::addSublayer_(IVar3,IVar4);
  return 0;
}

// ===== FUN_0002ce68 @ 0002ce68 =====
ID FUN_0002ce68(void)

{
  ID IVar1;
  
  if (DAT_00775e48 == 0) {
    IVar1 = FUN_0004a2d8();
  }
  else {
    IVar1 = objc_stub::accentColor(DAT_00775e48);
  }
  return IVar1;
}

// ===== FUN_0002cea0 @ 0002cea0 =====
undefined8
FUN_0002cea0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            double param_5,undefined8 param_6,undefined8 param_7)

{
  undefined *puVar1;
  ID IVar2;
  ID IVar3;
  undefined8 uVar4;
  
  puVar1 = PTR__kCALineCapRound_000684d0;
  if (DAT_00774e16 == '\x01') {
    IVar2 = UIBezierPath::bezierPathWithRect_
                      ((ID)&_OBJC_CLASS___UIBezierPath,param_1,param_2,param_3,param_4);
    IVar3 = CAShapeLayer::layer((ID)&_OBJC_CLASS___CAShapeLayer);
    uVar4 = _objc_retainAutorelease(IVar2);
    IVar2 = objc_stub::CGPath(uVar4);
    CAShapeLayer::setPath_(IVar3,IVar2);
    IVar2 = UIColor::blackColor((ID)&_OBJC_CLASS___UIColor);
    uVar4 = _objc_retainAutorelease(IVar2);
    IVar2 = objc_stub::CGColor(uVar4);
    CAShapeLayer::setStrokeColor_(IVar3,IVar2);
    CAShapeLayer::setLineWidth_(IVar3,param_5 + 0.5);
    IVar2 = UIColor::clearColor((ID)&_OBJC_CLASS___UIColor);
    uVar4 = _objc_retainAutorelease(IVar2);
    IVar2 = objc_stub::CGColor(uVar4);
    CAShapeLayer::setFillColor_(IVar3,IVar2);
    CAShapeLayer::setLineCap_(IVar3,*(undefined8 *)puVar1);
    IVar2 = objc_stub::layer(param_7);
    objc_stub::addSublayer_(IVar2,IVar3);
  }
  IVar2 = UIBezierPath::bezierPathWithRect_
                    ((ID)&_OBJC_CLASS___UIBezierPath,param_1,param_2,param_3,param_4);
  IVar3 = CAShapeLayer::layer((ID)&_OBJC_CLASS___CAShapeLayer);
  uVar4 = _objc_retainAutorelease(IVar2);
  IVar2 = objc_stub::CGPath(uVar4);
  CAShapeLayer::setPath_(IVar3,IVar2);
  uVar4 = _objc_retainAutorelease(param_6);
  IVar2 = objc_stub::CGColor(uVar4);
  CAShapeLayer::setStrokeColor_(IVar3,IVar2);
  CAShapeLayer::setLineWidth_(IVar3,param_5);
  IVar2 = UIColor::clearColor((ID)&_OBJC_CLASS___UIColor);
  uVar4 = _objc_retainAutorelease(IVar2);
  IVar2 = objc_stub::CGColor(uVar4);
  CAShapeLayer::setFillColor_(IVar3,IVar2);
  CAShapeLayer::setLineCap_(IVar3,*(undefined8 *)puVar1);
  IVar2 = objc_stub::layer(param_7);
  objc_stub::addSublayer_(IVar2,IVar3);
  return 0;
}

