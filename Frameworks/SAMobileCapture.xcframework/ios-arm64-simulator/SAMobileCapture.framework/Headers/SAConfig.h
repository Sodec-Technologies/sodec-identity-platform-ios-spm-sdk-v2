/*
 * Copyright (C) 2024 Sodec Apps Bilisim Teknolojileri, Inc - All rights reserved
 *
 * Unauthorized copying of this file, via any medium is strictly prohibited
 * Proprietary and confidential
 * Written by Hasan Dertli <hasan.dertli@sodecapps.com>
 *
 * Sodec Apps Bilisim Teknolojileri
 * http://sodecapps.com
 * support@sodecapps.com
 */

@interface SAConfig : NSObject

@property (nonatomic, assign) BOOL debuggable;
@property (strong, nonatomic, readwrite) NSString *language;
@property (strong, nonatomic, readonly) NSBundle *bundle;

// SIPMI-81: Cihaz güvenliği kontrolleri entegrasyonda belirlenir; sunucudan (api/Login/Start) değiştirilemez.
/**
 * YES (varsayılan): Uygulama debug/geliştirme profiliyle çalışıyorsa, Apple Development sertifikasıyla
 * imzalıysa veya debugger bağlıysa KYC reddedilir (ApplicationDebugModeEnabled, SignedWithDebugKeystore,
 * DebuggerAttached). Release'te YES kalmalıdır.
 */
@property (nonatomic, assign) BOOL checkApplicationInDebugMode;
/**
 * YES (varsayılan): Uygulama App Store veya TestFlight dışından kurulduysa KYC reddedilir
 * (InstallerNotVerified). Enterprise / Ad-Hoc / Xcode kurulumları reddedilir. Release'te YES kalmalıdır.
 */
@property (nonatomic, assign) BOOL checkInstallerVerified;

+ (SAConfig *)createConfig;

@end
