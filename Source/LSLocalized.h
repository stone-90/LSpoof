#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

// Returns YES when the device's preferred system language is Chinese (zh-*).
FOUNDATION_EXPORT BOOL LSIsChineseLocale(void);

// Returns the Simplified Chinese translation for `key` when the system language is Chinese,
// or `key` itself otherwise. Works inside a standalone injected dylib with no .lproj bundle.
FOUNDATION_EXPORT NSString *LSLoc(NSString *key) NS_FORMAT_ARGUMENT(1);

// Nullable variant for dynamic strings (such as error messages from lower layers).
FOUNDATION_EXPORT NSString * _Nullable LSLocOpt(NSString * _Nullable key);

NS_ASSUME_NONNULL_END
